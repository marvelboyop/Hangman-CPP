# 🎯 Hangman Game in C++

A simple **console-based Hangman game** built in **C++**, featuring ASCII art, input validation, and clean game-loop logic.

This project focuses on:
- Learning game design fundamentals  
- Using strings, vectors, loops, and conditionals  
- Building real playable console games  
- Improving C++ logic & problem-solving  

---

## ⭐ Features

- **Random word selection** from a predefined list  
- **ASCII Hangman art** that updates with each wrong guess  
- **Tracks correct & wrong guesses**  
- **Prevents duplicate guesses**  
- **Shows remaining lives**  
- **Clean game loop (win/lose logic)**  
- **Beginner-friendly and fully commented**  

---

## 🛠️ Concepts Used

### 🔹 Strings
Used for:
- `secretWord`  
- `guessedWord`  
- `wrongGuesses`

### 🔹 Vector
Stores the list of possible words:
```cpp
vector<string> words;
```

### 🔹 ASCII Art
Different hangman drawings based on remaining lives.

### 🔹 Input Validation
Rejects:
- Repeated correct guesses  
- Repeated wrong guesses  
- Upper/lowercase variations  

### 🔹 Game Logic
- Reveal correct letters  
- Reduce lives on wrong guesses  
- End when all letters match or lives reach zero  

---

## 🖥️ Compile
```bash
g++ Hangman.cpp -o hangman
```

## 🚀 Run
```bash
./hangman
```

---

## 📂 File Structure
```bash
.
├── Hangman.cpp
├── README.md
└── LICENSE
```

---

## 🎮 Gameplay Example
```
  +----+
  |    |
  O    |
 /|\   |
 /     |
===========
```

Word: _ _ _ _ _  
Lives remaining: 3  

Enter your guess:

---

## 🤝 Contributing
Pull requests are welcome!  
Fork this repo and enhance the game if you want.

---

## 📜 License
This project is licensed under the **MIT License**.  
See the LICENSE file for more details.
