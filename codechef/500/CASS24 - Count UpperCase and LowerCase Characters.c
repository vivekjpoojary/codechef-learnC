// Complete the code
#include <stdio.h>

int main() {
    char str[] = "ChefSaysHi";
    int upper = 0, lower = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            upper++;
        } else if (str[i] >= 'a' && str[i] <= 'z') {
            lower++;
        }
    }

    printf("%d %d\n", upper, lower);
    return 0;
}
