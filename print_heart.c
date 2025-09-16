// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here


    printf("\n\n\n");

    int n = 5;
    
    for(int i = 0; i < n/2; i++) {
        for (int j = 0; j < (2 * n - 1); j++) {
            if (((j >= (n/2) - i - 1) && (j <= ((n - 1)/2) + i)) 
                || ((j >= n + (n/2) - i - 1) && (j <= n + ((n-1)/2) + i))) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < (2 * n - 1); j++) {
            if ( j >= i && j < 2 * n - 1 - i) {
               printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
    
    return 0;
}
