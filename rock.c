#include <stdio.h>
#include <stdlib.h> // Needed for rand() and srand()
#include <time.h>   // Needed for time() to get a fresh random number each run

int main() {
    int userChoice, compChoice;
    char playAgain;

    // Seed the random number generator using the current system time
    srand(time(0));

    printf("=========================================\n");
    printf("   WELCOME TO ROCK, PAPER, SCISSORS!     \n");
    printf("=========================================\n");

    do {
        // 1. Generate computer's choice between 1 and 3
        compChoice = (rand() % 3) + 1;

        // 2. Display menu and take user input
        printf("\nChoose your move:\n");
        printf("1. Rock\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");
        printf("Enter your choice (1-3): ");
        scanf("%d", &userChoice);

        // Validate input so wrong numbers don't break the game
        if (userChoice < 1 || userChoice > 3) {
            printf("Invalid input! Please enter 1, 2, or 3.\n");
            continue; // Jumps straight to the while condition
        }

        // 3. Show what both picked
        printf("\nYou chose: ");
        if (userChoice == 1) printf("Rock\n");
        else if (userChoice == 2) printf("Paper\n");
        else printf("Scissors\n");

        printf("Computer chose: ");
        if (compChoice == 1) printf("Rock\n");
        else if (compChoice == 2) printf("Paper\n");
        else printf("Scissors\n");

        // 4. Decide the winner
        printf("Result: ");
        if (userChoice == compChoice) {
            printf("It's a DRAW!\n");
        } 
        else if ((userChoice == 1 && compChoice == 3) ||
                 (userChoice == 2 && compChoice == 1) ||
                 (userChoice == 3 && compChoice == 2)) {
            printf("YOU WIN!\n");
        } 
        else {
            printf("COMPUTER WINS!\n");
        }

        // 5. Ask to play again
        printf("\nDo you want to play another round? (y/n): ");
        scanf(" %c", &playAgain); // Note the space before %c to clear leftover Enter key

    } while (playAgain == 'y' || playAgain == 'Y');

    printf("\nThanks for playing! Goodbye.\n");
    return 0;
}