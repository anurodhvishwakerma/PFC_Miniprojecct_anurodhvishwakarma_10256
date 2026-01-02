#include <stdio.h>

int main() {
    int num, originalNum, remainder, result = 0;

    printf("Enter a three-digit integer: ");
    scanf("%d", &num);

    // Store original number to compare later
    originalNum = num;

    // Ensure the number is 3 digits
    if (num < 100 || num > 999) {
        printf("Error: Please enter a number between 100 and 999.\n");
        return 1;
    }

    while (originalNum != 0) {
        // remainder contains the last digit
        remainder = originalNum % 10;
        
        // Calculate cube of the digit and add to result
        result += remainder * remainder * remainder;
        
        // Remove the last digit from the original number
        originalNum /= 10;
    }

    if (result == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    return 0;
}