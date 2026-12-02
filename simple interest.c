#include <stdio.h>

int main() {
    float principal, rate, time, simple_interest;

    // Take inputs from the user
    printf("Enter Principal amount: ");
    scanf("%f", &principal);

    printf("Enter Rate of interest (per annum): ");
    scanf("%f", &rate);

    printf("Enter Time (in years): ");
    scanf("%f", &time);

    // Calculate Simple Interest
    simple_interest = (principal * rate * time) / 100;

    // Display the result
    printf("Simple Interest = %.2f\n", simple_interest);

    return 0;
}
