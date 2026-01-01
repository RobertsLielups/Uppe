#include <stdio.h>

int main(void)
{
    printf("hello, world\n");
}

#include <cs50.h>
#include <stdio.h>

int main(void)

{
    int x = get_int("x: ");
    int y = get_int("y: ");

    printf("%1f\n",(float) x / y);
}



// int dollars = 1;
// while (true)
// {
//     char c = get_char("Here's $%i. Doble it and give it to the next person? ", dollars);
//     if (c == 'y')
//     {
//         dollars *= 2;
//     }
//     else
//     {
//         break;
//     }
// printf("Here's $%i.\n", dollars);
// }




// {
//     int x = get_int("x: ");

//     printf("%i\n", x*2);
// }




// {
//   int x = get_int("x: ");
//   int y = get_int("y: ");

//   int z = x+y;
//   printf("%i\n", z);
// }

#include <cs50.h>
#include <stdio.h>

int main(void)
{
char c = get_char("Do you agree? " );
    if (c == 'y' || c == 'Y' || c == 'yes')
    {
        printf("Agreed.\n");
    }
    else if (c == 'n' || c == 'N' || c == 'No')
    {
        printf("Not agreed.\n");
    }
}



// || c == 'yes' || c == 'Yes' || c == 'YES'

// || c == 'no' || c == 'No' || c == 'NO'


#include <cs50.h>
#include <stdio.h>

void meow(int n);
int get_positive_int(void);

int main(void)
{
    int times = get_positive_int();
    meow(times);
}

int get_positive_int(void)
{
    int n;
    do
    {
        n = get_int("Number: ");
    }
    while (n <= 0);
    return n;
}

void meow(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("meow\n");
    }
}



// {
//     while (true)
//     {
//         printf("Meow\n");
//     }
// }

// {
//     int i = 1;
//     while (i <= 3)
//     {
//         printf("Meow\n");
//         i++;
//     }
// }

// int main(void)
// {
//   for (int i = 0; i < 3; i++)
//   {
//       printf("Meow\n");
//   }
// }


#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int x = get_int("What's x? ");
    int y = get_int("What's y? ");

    if (x < y)
    {
        printf("x is less then y\n");
    }
    else if (x>y)
    {
        printf("x is greater then y\n");
    }
    else
    {
        printf("x is equal to y\n");
    }

}

#include <cs50.h>
#include <stdio.h>

int main(void)
{
    string name = get_string("What is your name?\n");
    printf("hello, %s\n", name);
}



#include <stdio.h>

void print_row(int n);

int main(void)
{
    int n = 3;
    for (int i = 0; i < n; i++)
    {
        print_row(n);
    }

}
void print_row(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("#");
    }
    printf("\n");
}