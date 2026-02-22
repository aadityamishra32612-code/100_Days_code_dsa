#include <stdio.h>

void reverseString(char* s, int sSize) {
    int left = 0;
    int right = sSize - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main() {
    char s[100000];
    int n;

    scanf("%d", &n);   
    for (int i = 0; i < n; i++) {
        scanf(" %c", &s[i]);
    }

    reverseString(s, n);

    for (int i = 0; i < n; i++) {
        printf("%c ", s[i]);
    }

    return 0;
}