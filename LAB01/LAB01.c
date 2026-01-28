/*
 * Name: Jacob W. Okyere
 * Student ID: N01654517
 * Lab 1 - Data Sizes of x86 Architecture
 * Date: January 21, 2026
 */

#include <stdio.h>
#include <stddef.h>

struct Account {
    unsigned int account_number;
    char account_type;
    char *last_name;
    char *first_name;
    float balance;
    char reserved[6];
};

int main() {
    char a;
    printf("Size of char (elephant): %lu bytes\n", sizeof(a));
    short b;
    printf("Size of short (dog): %lu bytes\n", sizeof(b));
    int c;
    printf("Size of int (cat): %lu bytes\n", sizeof(c));
    long d;
    printf("Size of long (bear): %lu bytes\n", sizeof(d));
    float e;
    printf("Size of float (eagle): %lu bytes\n", sizeof(e));
    double f;
    printf("Size of double (whale): %lu bytes\n", sizeof(f));
    int *g;
    printf("Size of pointer to int (lion): %lu bytes\n", sizeof(g));
    long *h;
    printf("Size of pointer to long (tiger): %lu bytes\n", sizeof(h));
    float *i;
    printf("Size of pointer to float (fox): %lu bytes\n", sizeof(i));
    double *j;
    printf("Size of pointer to double (zebra): %lu bytes\n", sizeof(j));
    struct Account k;
    printf("Size of struct Account (dolphin): %lu bytes\n", sizeof(k));
    struct Account *l;
    printf("Size of pointer to struct Account (penguin): %lu bytes\n", sizeof(l));
    return 0;
}
