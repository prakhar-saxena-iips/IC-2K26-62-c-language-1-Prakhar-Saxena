#include <stdio.h>
int main()
{
    int n, t, rev = 0, rem;
    printf("By Prakhar Saxena\nEnter a number: ");
    scanf("%d", &n);
    t = n;
    while(n > 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }
    if(t == rev)
        printf("It is Palindrome Number");
    else
        printf("It is not Palindrome Number");
    return 0;
}


Output 
By Prakhar Saxena
Enter a number: 69
It is not Palindrome Number
