# Rock-paper-scissor-Game-
# Rock, Paper, Scissors in C (CPLT Project)

A console-based Rock, Paper, Scissors game written in C using standard libraries (`stdio.h`, `stdlib.h`, `time.h`).

## Features
- Dynamic computer move generation using `srand(time(0))` and `rand()`
- Input validation for invalid menu choices
- Multi-round replay loop using `do-while`

## How to Run
```bash
gcc rps_game.c -o rps_game.exe
./rps_game.exe
