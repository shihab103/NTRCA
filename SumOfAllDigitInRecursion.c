#include<stdio.h>
int CountDigit(int n){
    static int sum = 0;
    if(n > 0){
        sum = sum + (n%10);
        n = n/10;
        CountDigit(n);
    }
    return sum;
}
int main() {
    int num,count;
    printf("Enter a Number: ");
    scanf("%d",&num);
    count = CountDigit(num);
    printf("The total number: %d",count);

    return 0;
}