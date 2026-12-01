#define _CRT_SECURE_NO_DEPRECATE
#include <locale.h>
#include <stdio.h>

int main() {
    setlocale(LC_CTYPE, "RUS");

    char s[256];
    int length = 0, count = 0;

    puts("Введите строку:");
    fgets(s, 256, stdin);

    for (int i = 0; ; i++) {
        char c = s[i];
        if (c == ' ' || c == '\n' || c == '\0') {
            if (length >= 1 && length <= 3)
                count++;
            length = 0;
            if (c == '\n' || c == '\0')
                break;
        } else if (c != ',' && c != '.' && c != '!' &&
                   c != '?' && c != ';' && c != ':') {
            length++;
        }
    }

    printf("Количество слов длиной до 3 символов: %d\n", count);

    return 0;
}
