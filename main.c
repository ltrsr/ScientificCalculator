#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{

    int num1;
    int num2;
    int sum;

    printf("Enter first number: ");
    scanf("%d\n", &num1);

    printf("Enter second number: ");
    scanf("%d\n", &num2);

    sum = num1 + num2;
    printf("%d", sum);

    return 0;
}
