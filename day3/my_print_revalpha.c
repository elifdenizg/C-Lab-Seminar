/*
** EPITECH PROJECT, 2026
** my_print_revalpha
** File description:
** Prints the alphabet backwards in lowercase
*/

#include <stdio.h>

int my_print_alpha(void)
{
    char ch;

    for (ch = 'z'; ch <= 'a'; ch--) {
        printf("%c", ch);
    }
    printf("\n");
    return 0;
}