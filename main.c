#include <stdio.h>

int main(void)
{
    int box[3][3];
    int *printa = &box[0][0];
    int aone, btwo;
    for (aone = 0; aone < 9; aone++)
    {
        scanf("%d", printa + aone);
    }
    for (aone = 0; aone < 3; aone++)
    {
        for (btwo = 0; btwo < 3; btwo++)
        {
            printf("%d", *(printa + btwo * 3 + aone));
            if (btwo < 2) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
