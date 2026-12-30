#include <stdio.h>
#include <math.h>

int main() {
    int n, original, rem, sum = 0, digits = 0;

    printf("By Prakhar Saxena\n");
    printf("Enter a number: ");
    scanf("%d", &n);

    original = n;

    int temp = n;

    while(temp > 0) {
        digits++;
        temp = temp / 10;
    }

    while(n > 0) {
        rem = n % 10;
        sum = sum + pow(rem, digits);
        n = n / 10;
    }

    if(original == sum)
        printf("Armstrong Number");
    else
        printf("Not an Armstrong Number");

    return 0;
}




Output
By Prakhar Saxena
Enter a number: 153
Armstrong Number
