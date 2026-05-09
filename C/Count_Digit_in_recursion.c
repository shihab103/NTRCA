#include<stdio.h>
int CountDigit(int n){
    static int count = 0;
    if(n > 0){
        n = n/10;
        CountDigit(n);
        count++;
    }
    return count;
}
int main() {
    int num,count;
    printf("Enter a Number: ");
    scanf("%d",&num);
    count = CountDigit(num);
    printf("The total number: %d",count);

    return 0;
}