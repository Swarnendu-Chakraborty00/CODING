#include <stdio.h>

int main(int argc, char const *argv[])
{
    int a, b, c;
    printf("enter 1st number : ");
    scanf("%d", &a);
    printf("enter 2nd number : ");
    scanf("%d", &b);
    
    c = a + b; // Calculate the sum first!
    printf("the sum is : %d\n", c); // %d prints the value of c
    return 0;
}