# Casino Mini-Games (C++)

A collection of classic terminal-based mini-games built in C++. This project features interactive gameplay, randomized CPU opponents, and a persistent points system that tracks your winnings across different games.

## About the Project

This project was developed to practice control flow, randomized game logic, and state management in C++. The user enters the "Casino" with $100 and can choose to play various games to either win more money or risk losing their starting pool. The program includes custom input validation to ensure the game doesn't crash from incorrect user inputs.

## Included Games

* **Guess the Number:** A dynamic high/low guessing game where your payout is based on how few attempts you take.
* **Rock, Paper, Scissors:** A classic match against a randomized CPU opponent. 
* **Tic-Tac-Toe:** A full 9-turn grid game featuring input boundary checking, win-state detection, and an automated CPU opponent.

## Technologies

* C++
* `<cstdlib>` and `<ctime>` for randomized CPU behavior
* Custom input validation loops

## How to Run

1. Open your terminal in the directory containing the source code.
2. Compile the application by typing:

```bash
g++ CasinoGameProject.cpp -o Casino
```

3. Run the generated executable by typing:

```bash
./Casino
```
*(For Windows users, simply run `Casino.exe`)*

4. Follow the on-screen terminal instructions to place your bets and play!

## Screenshots

<img width="827" height="422" alt="image" src="https://github.com/user-attachments/assets/926ed3d1-2289-4979-9c68-dea1f6c990e8" />
<img width="666" height="524" alt="image" src="https://github.com/user-attachments/assets/fdacc605-1237-4a3b-be98-3532f939cf2a" />
