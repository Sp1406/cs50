#include <cs50.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int number;
    struct node *next;
} node;

int main(void)
{
    // Array Based

    // int *list = malloc(3 * sizeof(int));
    // if(list == NULL)
    //     return 1;

    // list[0] = 1;
    // list[1] = 2;
    // list[2] = 3;

    // int *tmp = realloc(list, 4 * sizeof(int));
    // if(tmp == NULL) {
    //     free(list);
    //     return 1;
    // }
    // tmp[3] = 4;

    // list = tmp;

    // for(int i = 0; i < 4; i++)
    // {
    //     printf("%i\n", list[i]);
    // }

    // free(list);

    // return 0;

    // Linked List Based

    node *list = NULL;

    for(int i = 0; i < 3; i++)
    {
        node *n = malloc(sizeof(node));
        if(n == NULL)
            return 1;
        n -> number = get_int("Number: ");
        n -> next = NULL;

        n -> next = list;
        list = n;
    }

    for(node *ptr = list; ptr != NULL; ptr = ptr -> next)
    {
        printf("%i\n", ptr -> number);
    }

    return 0;
}
