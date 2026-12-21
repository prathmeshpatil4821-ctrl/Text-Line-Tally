# Text Line Tally

Count whitespace-delimited tokens, ASCII letters, and ASCII digits on one line.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror -pedantic tally.c -o tally
printf '%s\n' 'Lab 42, ready!' | ./tally
```

Expected output:

```text
Words: 3
Letters: 8
Digits: 2
```
