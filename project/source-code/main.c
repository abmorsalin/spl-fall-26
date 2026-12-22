#include <stdio.h>
int main() {
    int i, count = 0, max = 0;
    char str[100];
    printf("Enter a word: ");
    gets(str);
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
    }
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 64;
        }
        count++;
    }

    printf("Total value: %d", count);
    max = str[0];
    for (i = 0; str[i] != '\0'; i++) {
        if (str[0] < str[i]) {
            max = str[i];
        }
    }
    printf("Highest letter: %d", max);

    return 0;
}