#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int userNumber;

    srand(time(NULL));

    printf("Integer Guessing Calculator!\n");
    printf("\nType a negative integer to exit.\n");

    do
    {
        int randint = (rand() % 6) + 1;

        printf("Guess a number from 1 to 6: ");
        scanf("%d", &userNumber);

        if (userNumber == randint)
        {
            printf("\nYou guessed right!!!\n\n Guess again or exit");
        }
        else if (userNumber < 0)
        {
            break;
        }
        else
        {
            printf("\nThe number was: %d || You guessed: %d\n", randint, userNumber);
            printf("\nGuess again or exit\n");
        }
    } while (userNumber > -1);

    return 0;
}