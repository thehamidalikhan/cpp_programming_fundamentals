# Number Guessing Game

This is a number guessing game I made in C++ that runs in the terminal. The computer picks a random number between 1 and 100 and you keep guessing until you get it. If your guess is wrong, it tells you whether it was too high or too low. When you win, it asks if you want to play again, so you don't have to restart the program.

## What it does

- Picks a new random number every round
- Tells you if your guess is too high or too low
- Doesn't accept numbers outside 1 to 100
- Asks if you want to play again after you win
- Asks again if you type anything other than 1 or 0 at the play-again question

## How it works

The program picks a secret number and asks for your guess. A loop keeps checking each guess until you get it right. After a win, a switch statement handles the play-again choice. Entering 1 picks a new number and starts over, and entering 0 ends the game.

## What I used

I used `iostream` for input and output and `random` to generate the number. The rest is while loops, if/else, and switch case, plus a few checks so wrong input doesn't break the game.

## How to run

```
g++ number_guessing_game.cpp -o game
./game
```

On Windows PowerShell, run `.\game` instead of `./game`.

## Things it can't do yet

- If you type a letter instead of a number, the game gets stuck in a loop
- It doesn't count how many guesses you took
- The range is always 1 to 100 and you get unlimited guesses

I want to fix the letter problem and add a guess counter when I learn more.

Part of my [C++ Programming Fundamentals](../README.md) practice programs. I'm a first-semester BS Computer Science student at Abdul Wali Khan University Mardan.