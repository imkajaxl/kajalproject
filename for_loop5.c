#include <stdio.h>
int main()
{
    int a, i, factorial=1;
    printf("Enter a number: ");
    scanf("%d", &a);
    for(i=a; i>=1; i--)
    {
        factorial *= i;
    }
    printf("FACTORIAL=%d", factorial);
    return 0;
}