#include <iostream>
#include <string>  // For using string type
#include <vector>  // For using vector to store word list
#include <cstdlib> // For rand() and srand()
#include <ctime>   // For time() to seed randomness

using namespace std;

vector<string> words = {"apple", "banana", "computer", "hangman", "programming"}; // List of possible words for the Hangman game

string secretWord; // Store the random word chosen for the game

string guessedWord; // This will store the user's progress, e.g., "_ p p _ e"

string wrongGuesses = ""; // To remember the wrong guesses done previously

string CorrectGuesses = ""; // To remember the guessed letter

int lives = 6; // Number of lives the player has before losing

void displayIntro()
{
    // Game Title
    cout << "==============================\n";
    cout << "        HANGMAN GAME\n";
    cout << "==============================\n\n";

    // Simple Hangman ASCII Art
    cout << "  +----+\n";
    cout << "  |    |\n";
    cout << "  O    |\n";
    cout << " /|\\   |\n";
    cout << " / \\   |\n";
    cout << "===========\n";

    // Short welcome message
    cout << "Guess the word one letter at a time.\n";
    cout << "You have 6 lives. Good luck!\n\n";
}

void displayHangmanArt(int lives)
{
    switch (lives)
    {
    case 6:
        cout << "  +----+\n";
        cout << "  |    |\n";
        cout << "       |\n";
        cout << "       |\n";
        cout << "       |\n";
        cout << "===========\n";
        break;

    case 5:
        cout << "  +----+\n";
        cout << "  |    |\n";
        cout << "  O    |\n";
        cout << "       |\n";
        cout << "       |\n";
        cout << "===========\n";
        break;

    case 4:
        cout << "  +----+\n";
        cout << "  |    |\n";
        cout << "  O    |\n";
        cout << "  |    |\n";
        cout << "       |\n";
        cout << "===========\n";
        break;

    case 3:
        cout << "  +----+\n";
        cout << "  |    |\n";
        cout << "  O    |\n";
        cout << " /|    |\n";
        cout << "       |\n";
        cout << "===========\n";
        break;

    case 2:
        cout << "  +----+\n";
        cout << "  |    |\n";
        cout << "  O    |\n";
        cout << " /|\\   |\n";
        cout << "       |\n";
        cout << "===========\n";
        break;

    case 1:
        cout << "  +----+\n";
        cout << "  |    |\n";
        cout << "  O    |\n";
        cout << " /|\\   |\n";
        cout << " /     |\n";
        cout << "===========\n";
        break;

    case 0:
        cout << "  +----+\n";
        cout << "  |    |\n";
        cout << "  O    |\n";
        cout << " /|\\   |\n";
        cout << " / \\   |\n";
        cout << "===========\n";
        cout << "YOU DIED!";
        break;
    }
}

void chooseRandomWord() // Picks a random word from the 'words' vector
{
    int randomIndex = rand() % words.size(); // Generate a random index between 0 and words.size()-1

    secretWord = words[randomIndex]; // Select the word at that random index in our secret word
}

// Displays the game state: guessedWord and remaining lives
void displayGameState()
{
    cout << "\n\n";

    displayHangmanArt(lives); // Show ASCII art based on remaining lives

    cout << "\nWord: ";
    for (char c : guessedWord)
        cout << c << " "; // Print guessed word with spaces

    cout << "\nLives remaining: " << lives << "\n\n";
}

// Takes a letter input from player and updates guessedWord or reduces lives
void takeInputAndUpdate()
{
    string Input;
    cout << "Enter your guess: ";
    cin >> Input;
    // Input must be EXACTLY 1 character
    if (Input.length() != 1 || !isalpha(Input[0]))
    {
        cout << "Invalid input! Enter a single letter.\n";
        return;
    }
    char userInput = tolower(Input[0]);

    // Check duplicate correct guess
    if (guessedWord.find(userInput) != string::npos)
    {
        cout << "\nYou have already guessed that letter!!!";
        return;
    }

    if (wrongGuesses.find(userInput) != string::npos)
    {
        cout << "You already guessed this wrong letter!" << endl;
        return;
    }

    bool isGuessCorrect = false;
    // Check if input matches any letter in secret word
    for (int i = 0; i < secretWord.length(); i++)
    {
        if (secretWord[i] == userInput)
        {
            isGuessCorrect = true;
            guessedWord[i] = userInput;
        } // we have already the flag as false so we need to just take care of the true condition
    }
    // Feedback
    if (isGuessCorrect == true)
    {
        cout << "Good guess!";
        cout << "\nCorrect guesses so far: ";
        CorrectGuesses += userInput;
        for (char c : CorrectGuesses)
        {
            cout << c << " ";
        }
    }
    else
    {
        wrongGuesses += userInput; // appending the wrongGuesses string to store the wrong guesses
        lives--;
        cout << "Wrong guess! You lost a life.";
        cout << "\nWrong guesses so far: ";
        for (char c : wrongGuesses)
        {
            cout << c << " ";
        }
    }
};

// Returns true if the player has guessed the entire word
bool isWordGuessed()
{
    return guessedWord == secretWord; // yeah just that,cause it will return true or false
};

// -------------------- MAIN FUNCTION ---------------------

int main()
{
    srand(time(0)); // Seed the random generator so we get different random words each run

    displayIntro(); // Show  intro with simple ASCII art

    chooseRandomWord(); // Select a random word from the list
    guessedWord = string(secretWord.length(), '_');
    // guessedWord becomes something like "_____" same length as secretWord

    // Main game loop: runs until player wins or loses
    while (lives > 0 && !isWordGuessed())
    {
        displayGameState();   // Show the current state (guessedWord, lives)
        takeInputAndUpdate(); // Ask user for input and update the game
    }

    // After loop ends -> Check why it ended
    if (isWordGuessed())
    {
        cout << "\n\nYou guessed the word! You WIN! \n";
        cout << "The correct word is : " << secretWord;
    }
    else
    {
        cout << "\n\nYou ran out of lives! Game Over. The word was: " << secretWord << endl;
    }

    return 0;
}
