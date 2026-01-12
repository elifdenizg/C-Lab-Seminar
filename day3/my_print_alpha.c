/*
** EPITECH PROJECT, 2026
** my_print_alpha
** File description:
** Prints the alphabet in lowercase
*/

#include <stdio.h>

int my_print_alpha(void)
{
    char ch;

    for (ch = 'a'; ch <= 'z'; ch++) {
        printf("%c", ch);
    }
    printf("\n");
    return 0;
}