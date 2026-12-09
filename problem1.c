//TO REVERSE A NUMBER IN C USING RECURSION 
#include <stdio.h>
int reverse(int num, int rev) {
    if (num == 0) {
        return rev;
    }
    return reverse(num / 10, rev * 10 + num % 10);
}
int main() {
    int num;
    printf("Enter the number to be reversed: ");
    scanf("%d", &num);
    int reversedNum = reverse(num, 0);
    printf("Reversed number: %d\n", reversedNum);
    return 0;
}   