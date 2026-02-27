#include <stdio.h>
#include <stdlib.h>

int main()
{
    int dividend,divisor,quotient,remainder;

    //Get dividend from user
    printf("Enter the dividend\n");
    scanf("%d",&dividend);

    //Get divisor from user
    printf("Enter the divisor\n");
    scanf("%d",&divisor);

    //Calculate quotient and remainder
    quotient=dividend/divisor;
    remainder=dividend%divisor;

    //Print the result
    printf("%d divided by %d=%d,remainder=%d",dividend,divisor,quotient,remainder);

    return 0;
}
