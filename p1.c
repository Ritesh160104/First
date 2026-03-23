#include <stdio.h>

int main() {
    int num1, num2, num3;
    int sum, result;

    // Taking input
    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    printf("Enter third number: ");
    scanf("%d", &num3);

    // Addition of first two numbers
    sum = num1 + num2;

    // Subtract third number from the sum
    result = sum - num3;

    // Display results
    printf("Sum of first two numbers = %d\n", sum);
    printf("Final result after subtraction = %d\n", result);

    return 0;
}

