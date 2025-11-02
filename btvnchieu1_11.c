#include <stdio.h>
int main() {
    int count = 0;
    int number = 2;
    int i, flag;
	    while (count < 100) {
        flag = 1;
        for (i = 2; i <= number / 2; i++) {
            if (number % i == 0) {
                flag = 0;
                break;
            }
        }
        if (flag == 1) {
            printf("\n%d", number);
            count++;
        }
        number++;
    }
    printf("\n");
    return 0;
}
