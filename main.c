#include<stdio.h>
#include<unistd.h>
int main()
{
    int arrx1[500];
    int arry1[500];
    int arrx2[500];
    int arry2[500];
    int count=0;
    char arr[50][50];
    //printf("* *_/\n _/  \n/ * *\n");
    for(int i=0; i<50; i++)
    {
        for(int j=0; j<50; j++)
        {
            arr[i][j]=' ';
        }
    }
    for(int i=1; i<50; i++)
    {
        for(int j=1; j<50; j++)
        {
            if(i%2==1)
            {
                arr[i][j]=' ';
            }
            else if(j%2==0)
            {
                arr[i][j]='*';
            }
            else if(j%2==1)
            {
                arr[i][j]=' ';
            }
        }
    }
        for(int i=0; i<50; i++)
    {
        for(int j=0; j<50; j++)
        {
            if(i==0 || i==49)
            {
                arr[i][j]='_';
            }
            else if(j==0 || j==49)
            {
                arr[i][j]='|';
            }
        }
    }
    for(int i=0; i<50; i++)
    {
        for(int j=0; j<50; j++)
        {
            if(j==49)
            {
                printf("%c\n",arr[i][j]);
            }
            else
            {
                printf("%c",arr[i][j]);
            }
        }
    }
    int x1, y1, x2, y2;
    question1:
    printf("Player 1:\nPlease Enter Your Desired Coordinates in X Y format(Horizontal is X, Vertical is Y)\n");
    scanf("%d %d", &x1, &y1);
    if((int)x1>24 || (int)x1<1 || (int)y1>24 || (int)y1<1)
    {
        FILE *g;
        g=fopen("storegarbage.txt", "a");
        printf("Sorry, Invalid Input\nPlease Try Again\n");
        fprintf(g, "Player 1: %d %d\n", x1, y1);
        fclose(g);
        goto question1;
    }
    else if(arr[2*(y1)][2*(x1)]=='x')
    {
        FILE *g;
        g=fopen("storegarbage.txt", "a");
        printf("Sorry, Invalid Input\nPlease Try Again\n");
        fprintf(g, "Player 1: %d %d\n", x1, y1);
        fclose(g);
        goto question1;
    }
    else
    {
        arrx1[count]=x1;
        arry1[count]=y1;
        FILE *x;
        x = fopen("storeinputX.txt", "a");
        arr[2*(y1)][2*(x1)]='o';
        fprintf(x,"X: %d Y: %d\n", x1, y1 );
        fclose(x);
    }
    sleep(1);
    for(int i=0; i<50; i++)
    {
        for(int j=0; j<50; j++)
        {
            if(j==49)
            {
                printf("%c\n",arr[i][j]);
            }
            else
            {
                printf("%c",arr[i][j]);
            }
        }
    }
    question2:
    printf("Player 2:\nPlease Enter Your Desired Coordinates in X Y format(Horizontal is X, Vertical is Y)\n");
    scanf("%d %d", &x2, &y2);
    if((int)x1>24 || (int)x1<1 || (int)y1>24 || (int)y1<1)
    {
        FILE *g;
        g=fopen("storegarbage.txt", "a");
        printf("Sorry, Invalid Input\nPlease Try Again\n");
        fprintf(g, "Player 2: %d %d\n", x2, y2);
        fclose(g);
        goto question2;
    }
    else if(arr[2*(y2)][2*(x2)]=='o')
    {
        FILE *g;
        g=fopen("storegarbage.txt", "a");
        printf("Sorry, Invalid Input\nPlease Try Again\n");
        fprintf(g, "Player 2: %d %d\n", x2, y2);
        fclose(g);
        goto question2;
    }
    else
    {
        arrx2[count]=x2;
        arry2[count]=y2;
        FILE *y;
        y = fopen("storeinputY.txt", "a");
        arr[2*(y2)][2*(x2)]='x';
        fprintf(y, "%d %d", x2, y2);
        fclose(y);
    }
    sleep(1);
    for(int i=0; i<50; i++)
    {
        for(int j=0; j<50; j++)
        {
            if(j==49)
            {
                printf("%c\n",arr[i][j]);
            }
            else
            {
                printf("%c",arr[i][j]);
            }
        }
    }
    count++;
    goto question1;
    return 0;
}