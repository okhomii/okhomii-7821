#include <unistd.h>

void mx_printchar(char c);

void mx_print_alphabet(void) {
    char letter = 'A';

    while (letter <= 'Z') {
        if ((letter - 'A') % 2 == 0) {
	    mx_printchar(letter);
	}
	else {
	    mx_printchar(letter + 32);
	}
	letter++;
    }
    mx_printchar('\n');
}
