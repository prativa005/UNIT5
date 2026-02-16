// /Number Guessing Game (While Loop + if-else)

#include<stdio.h>
int main() {
    int number = 7;   // fixed number
    int guess;

    printf("Guess the number (1 to 10): ");

    while(1) {
        scanf("%d", &guess);

        if(guess == number) {
            printf("Correct! You guessed it.\n");
            break;
        }
        else if(guess < number) {
            printf("Too small! Try again: ");
        }
        else {
            printf("Too large! Try again: ");
        }
    }

    return 0;
}