#include <stdio.h>

int main(void)
{
    int box[3][3];
    int *printa = &box[0][0];
    int aone, btwo;
    for (aone = 0; aone < 9; aone++)
    {
        scanf("%d", printa + aone);
        // ここで入力された値を指定の場所に配置していく
    }
    for (aone = 0; aone < 3; aone++)
    {
        for (btwo = 0; btwo < 3; btwo++)
            // btwo<3まで入ってきた順に改行していきbtwoが終わったらまた上に戻り、aoneが3になるまでこの動きを続ける
        {　　
            printf("%d", *(printa + btwo * 3 + aone));
            if (btwo < 2) printf(" ");
        }
        printf("\n");
    }
    return 0;
}
