#include <stdio.h>
int main()
{
    int a, i, sum;
    printf("Enter a number: ");
    scanf("%d", &a);
    for(i=1; i<=a; i++)  //for repeats the condition till n integer and if checks the whether the number is odd or not and then sum it if it is odd
    {
        if (i % 2 != 0)         //for sum of even no. replace this with (i % 2 != 0)
        {
            sum += i;
        }
    }
    printf("Sum of odd number is: %d" , sum);
    return 0;
}