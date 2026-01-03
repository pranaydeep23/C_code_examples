#include <stdio.h>

int main() {
    int count = 0;
    int num = 2;
    
    for (num = 2; count < 10; num++) {
        int isPrime = 1;
        
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }
        
        if (isPrime) {
            printf("%d\n", num);
            count++;
        }
    }
    
    return 0;
}