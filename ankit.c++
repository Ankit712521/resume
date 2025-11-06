#include <stdio.h>

int main() {
    int A[5];                       // just declared, not initialized
    int B[5] = {2, 9, 6, 8, 10};    // initialized
    int i;

    for (i = 0; i < 5; i++) {       // loop from 0 to 4
        printf("%d ", B[i]);
    }

    return 0;
}
