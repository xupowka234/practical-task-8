#include <stdio.h>
#include <string.h>

long long fact(int n) {
    long long res = 1;
    for (int i = 1; i <= n; i++) {
        res *= i;
    }
    return res;
}

int main() {
    char s[20];
    int count[256] = {0};
    int len;
    long long ans;

    printf("Введіть слово: ");
    scanf("%s", s);

    len = strlen(s);
    
    for (int i = 0; i < len; i++) {
        char c = s[i];
        if (c >= 'a' && c <= 'z') {
            c = c - 'a' + 'A';
        }
        count[(int)c]++;
    }

    ans = fact(len);
    
    for (int i = 0; i < 256; i++) {
        if (count[i] > 1) {
            ans /= fact(count[i]);
        }
    }

    printf("Кількість анаграм: %lld\n", ans);

    return 0;
}
