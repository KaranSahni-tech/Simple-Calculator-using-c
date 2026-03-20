#include <stdio.h>

int main()
{
    int num1, num2;
    int i;
    printf("Welcome to Simple Calculator\n");
    printf("Choose any one from the following:");
    printf("\n1. Addition");
    printf("\n2. Subtraction");
    printf("\n3. Multiplication");
    printf("\n4. Division");
    printf("\n5. Modulus\n");

    printf("Enter your choice:");
    scanf("%d", &i);

    printf("Enter num 1:");
    scanf("%d", &num1);
    printf("Enter num 2:");
    scanf("%d", &num2);

    switch (i)
    {
    case 1:
        printf("Addition = %d\n", num1 + num2);

        break;
    case 2:
        printf("Subtraction = %d\n", num1 - num2);

        break;
    case 3:
        printf("Multiplication = %d\n", num1 * num2);

        break;
    case 4:
        printf("Division = %d\n", num1 / num2);

        break;
    case 5:
        printf("Modulus = %d\n", (int)num1 % (int)num2);

        break;

    default:
        printf("Invalid");
         break;
    }

    return 0;
}