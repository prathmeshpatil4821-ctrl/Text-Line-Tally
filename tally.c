#include <ctype.h>
#include <stdio.h>

int main(void) {
    unsigned words = 0, letters = 0, digits = 0, length = 0;
    int ch, in_word = 0;
    while ((ch = getchar()) != EOF && ch != '\n') {
        if (++length > 1000 || ch > 127 || ch == 0) {
            fputs("Expected one ASCII line, at most 1000 characters.\n", stderr);
            return 1;
        }
        if (isspace(ch)) {
            in_word = 0;
        } else if (!in_word) {
            ++words;
            in_word = 1;
        }
        if (isalpha(ch)) ++letters;
        if (isdigit(ch)) ++digits;
    }
    if (ferror(stdin)) {
        fputs("Could not read input.\n", stderr);
        return 1;
    }
    printf("Words: %u\nLetters: %u\nDigits: %u\n", words, letters, digits);
    return 0;
}
