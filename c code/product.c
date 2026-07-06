#include <stdio.h>
#include <math.h>

int main()
{
    int choice;
    do
    {
        printf("\n\nWelcome to online shopping");
        printf("Choose a menu\n\t1. Shoes\n\t2. Watches\n\t3. Mobiles\n\t4. Exit\n");
        printf("Enter a choice:");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            printf("You have selected Shoes.");
            printf("Choose a Shoe brand\n\t1. Nike\n\t2. Adidas\n\t3. Skechers\n\t4. New Balance\n");
            int Shoe;
            printf("Enter a choice:");
            scanf("%d", &Shoe);
            switch (Shoe)
            {
            case 1:
                printf("You have selected Nike.");
                printf("Choose price of the shoe\n\t1. 5000\n\t2. 10000\n\t3. 15000\n\t4. 20000\n");
                int NikePrice;
                printf("Enter a choice:");
                scanf("%d", &NikePrice);
                switch (NikePrice)
                {
                case 1:
                    printf("You have selected a shoe of price 5000.");
                    printf("Conform your order by press y or n:");
                    char conformshoe1;
                    scanf(" %c", &conformshoe1);
                    if (conformshoe1 == 'y' || conformshoe1 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                    }

                    break;
                case 2:
                    printf("You have selected a shoe of price 10000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe2;
                    scanf(" %c", &conformshoe2);
                    if (conformshoe2 == 'y' || conformshoe2 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                    }
                    break;
                case 3:
                    printf("You have selected a shoe of price 15000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe3;
                    scanf(" %c", &conformshoe3);
                    if (conformshoe3 == 'y' || conformshoe3 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                    }
                    break;
                case 4:
                    printf("You have selected a shoe of price 20000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe4;
                    scanf(" %c", &conformshoe4);
                    if (conformshoe4 == 'y' || conformshoe4 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                    }
                    break;
                }
                break;
            case 2:
                printf("You have selected Adidas.");
                printf("Choose price of the shoe\n\t1. 5000\n\t2. 10000\n\t3. 15000\n\t4. 20000\n");
                int AdidasPrice;
                printf("Enter a choice:");
                scanf("%d", &AdidasPrice);
                switch (AdidasPrice)
                {
                case 1:
                    printf("You have selected a shoe of price 5000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe5;
                    scanf(" %c", &conformshoe5);
                    if (conformshoe5 == 'y' || conformshoe5 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 2:
                    printf("You have selected a shoe of price 10000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe6;
                    scanf(" %c", &conformshoe6);
                    if (conformshoe6 == 'y' || conformshoe6 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 3:
                    printf("You have selected a shoe of price 15000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe7;
                    scanf(" %c", &conformshoe7);
                    if (conformshoe7 == 'y' || conformshoe7 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 4:
                    printf("You have selected a shoe of price 20000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe8;
                    scanf(" %c", &conformshoe8);
                    if (conformshoe8 == 'y' || conformshoe8 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }

                    break;
                }
                break;
            case 3:
                printf("You have selected Skechers.");
                printf("Choose price of the shoe\n\t1. 5000\n\t2. 10000\n\t3. 15000\n\t4. 20000\n");
                int SkechersPrice;
                printf("Enter a choice:");
                scanf("%d", &SkechersPrice);
                switch (SkechersPrice)
                {
                case 1:
                    printf("You have selected a shoe of price 5000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe9;
                    scanf(" %c", &conformshoe9);
                    if (conformshoe9 == 'y' || conformshoe9 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 2:
                    printf("You have selected a shoe of price 10000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe10;
                    scanf(" %c", &conformshoe10);
                    if (conformshoe10 == 'y' || conformshoe10 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 3:
                    printf("You have selected a shoe of price 15000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe11;
                    scanf(" %c", &conformshoe11);
                    if (conformshoe11 == 'y' || conformshoe11 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                    break;
                case 4:
                    printf("You have selected a shoe of price 20000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe12;
                    scanf(" %c", &conformshoe12);
                    if (conformshoe12 == 'y' || conformshoe12 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                    break;
                }

                break;
            case 4:
                printf("You have selected New Balance.");
                printf("Choose price of the shoe\n\t1. 5000\n\t2. 10000\n\t3. 15000\n\t4. 20000\n");
                int NewBalancePrice;
                printf("Enter a choice:");
                scanf("%d", &NewBalancePrice);
                switch (NewBalancePrice)
                {
                case 1:
                    printf("You have selected a shoe of price 5000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe13;
                    scanf(" %c", &conformshoe13);
                    if (conformshoe13 == 'y' || conformshoe13 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                    break;
                case 2:
                    printf("You have selected a shoe of price 10000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe14;
                    scanf(" %c", &conformshoe14);
                    if (conformshoe14 == 'y' || conformshoe14 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                    break;
                case 3:
                    printf("You have selected a shoe of price 15000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe15;
                    scanf(" %c", &conformshoe15);
                    if (conformshoe15 == 'y' || conformshoe15 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                    break;
                case 4:
                    printf("You have selected a shoe of price 20000.");
                    printf("\nConform your order by press y or n:");
                    char conformshoe16;
                    scanf(" %c", &conformshoe16);
                    if (conformshoe16 == 'y' || conformshoe16 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                    break;
                }

                break;
            }
            break;
        case 2:
            printf("You have selected Watches.");
            printf("Choose a Watch brand\n\t1. Timex\n\t2. Casio\n\t3. Titan\n\t4. Fastrack \n");
            int Watch;
            printf("Enter a choice:");
            scanf("%d", &Watch);
            switch (Watch)
            {
            case 1:
                printf("You have selected Timex.");
                printf("Choose price of the watch\n\t1. 500\n\t2. 1000\n\t3. 1500\n\t4. 2000\n");
                int TimexPrice;
                printf("Enter a choice:");
                scanf("%d", &TimexPrice);
                switch (TimexPrice)
                {
                case 1:
                    printf("You have selected a watch of price 500.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch1;
                    scanf(" %c", &conformwatch1);
                    if (conformwatch1 == 'y' || conformwatch1 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }

                    break;
                case 2:
                    printf("You have selected a watch of price 1000.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch2;
                    scanf(" %c", &conformwatch2);
                    if (conformwatch2 == 'y' || conformwatch2 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }

                    break;
                case 3:
                    printf("You have selected a watch of price 1500.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch3;
                    scanf(" %c", &conformwatch3);
                    if (conformwatch3 == 'y' || conformwatch3 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }

                    break;
                case 4:
                    printf("You have selected a watch of price 2000.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch4;
                    scanf(" %c", &conformwatch4);
                    if (conformwatch4 == 'y' || conformwatch4 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                }
                break;
            case 2:
                printf("You have selected Casio.");
                printf("Choose price of the watch\n\t1. 500\n\t2. 1000\n\t3. 1500\n\t4. 2000\n");
                int CasioPrice;
                printf("Enter a choice:");
                scanf("%d", &CasioPrice);
                switch (CasioPrice)
                {
                case 1:
                    printf("You have selected a watch of price 500.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch5;
                    scanf(" %c", &conformwatch5);
                    if (conformwatch5 == 'y' || conformwatch5 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }

                    break;
                case 2:
                    printf("You have selected a watch of price 1000.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch6;
                    scanf(" %c", &conformwatch6);
                    if (conformwatch6 == 'y' || conformwatch6 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 3:
                    printf("You have selected a watch of price 1500.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch7;
                    scanf(" %c", &conformwatch7);
                    if (conformwatch7 == 'y' || conformwatch7 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 4:
                    printf("You have selected a watch of price 2000.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch8;
                    scanf(" %c", &conformwatch8);
                    if (conformwatch8 == 'y' || conformwatch8 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                }

                break;
            case 3:
                printf("You have selected Titan.");
                printf("Choose price of the watch\n\t1. 500\n\t2. 1000\n\t3. 1500\n\t4. 2000\n");
                int TitanPrice;
                printf("Enter a choice:");
                scanf("%d", &TitanPrice);
                switch (TitanPrice)
                {
                case 1:
                    printf("You have selected a watch of price 500.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch9;
                    scanf(" %c", &conformwatch9);
                    if (conformwatch9 == 'y' || conformwatch9 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 2:
                    printf("You have selected a watch of price 1000.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch10;
                    scanf(" %c", &conformwatch10);
                    if (conformwatch10 == 'y' || conformwatch10 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 3:
                    printf("You have selected a watch of price 1500.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch11;
                    scanf(" %c", &conformwatch11);
                    if (conformwatch11 == 'y' || conformwatch11 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 4:
                    printf("You have selected a watch of price 2000.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch12;
                    scanf(" %c", &conformwatch12);
                    if (conformwatch12 == 'y' || conformwatch12 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                }

                break;
            case 4:
                printf("You have selected Fastrack.");
                printf("Choose price of the watch\n\t1. 500\n\t2. 1000\n\t3. 1500\n\t4. 2000\n");
                int FastrackPrice;
                printf("Enter a choice:");
                scanf("%d", &FastrackPrice);
                switch (FastrackPrice)
                {
                case 1:
                    printf("You have selected a watch of price 500.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch13;
                    scanf(" %c", &conformwatch13);
                    if (conformwatch13 == 'y' || conformwatch13 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 2:
                    printf("You have selected a watch of price 1000.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch14;
                    scanf(" %c", &conformwatch14);
                    if (conformwatch14 == 'y' || conformwatch14 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 3:
                    printf("You have selected a watch of price 1500.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch15;
                    scanf(" %c", &conformwatch15);
                    if (conformwatch15 == 'y' || conformwatch15 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }

                    break;
                case 4:
                    printf("You have selected a watch of price 2000.");
                    printf("\nConform your order by press y or n:");
                    char conformwatch16;
                    scanf(" %c", &conformwatch16);
                    if (conformwatch16 == 'y' || conformwatch16 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }

                    break;
                }
                break;
            }

            break;
        case 3:
            printf("You have selected Mobiles.");
            printf("Choose a Mobile brand\n\t1. Oneplus\n\t2. Samsung\n\t3. Oppo\n\t4. Vivo\n");
            int Mobile;
            printf("Enter a choice:");
            scanf("%d", &Mobile);
            switch (Mobile)
            {
            case 1:
                printf("You have selected Oneplus.");
                printf("Choose price of the mobile\n\t1. 15000\n\t2. 25000\n\t3. 35000\n\t4. 45000\n");
                int OneplusPrice;
                printf("Enter a choice:");
                scanf("%d", &OneplusPrice);
                switch (OneplusPrice)
                {
                case 1:
                    printf("You have selected a mobile of price 15000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile1;
                    scanf(" %c", &conformmobile1);
                    if (conformmobile1 == 'y' || conformmobile1 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 2:
                    printf("You have selected a mobile of price 25000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile2;
                    scanf(" %c", &conformmobile2);
                    if (conformmobile2 == 'y' || conformmobile2 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 3:
                    printf("You have selected a mobile of price 35000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile3;
                    scanf(" %c", &conformmobile3);
                    if (conformmobile3 == 'y' || conformmobile3 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 4:
                    printf("You have selected a mobile of price 45000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile4;
                    scanf(" %c", &conformmobile4);
                    if (conformmobile4 == 'y' || conformmobile4 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                }
                break;
            case 2:
                printf("You have selected Samsung.");
                printf("Choose price of the mobile\n\t1. 15000\n\t2. 25000\n\t3. 35000\n\t4. 45000\n");
                int SamsungPrice;
                printf("Enter a choice:");
                scanf("%d", &SamsungPrice);
                switch (SamsungPrice)
                {
                case 1:
                    printf("You have selected a mobile of price 15000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile5;
                    scanf(" %c", &conformmobile5);
                    if (conformmobile5 == 'y' || conformmobile5 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 2:
                    printf("You have selected a mobile of price 25000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile6;
                    scanf(" %c", &conformmobile6);
                    if (conformmobile6 == 'y' || conformmobile6 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 3:
                    printf("You have selected a mobile of price 35000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile7;
                    scanf(" %c", &conformmobile7);
                    if (conformmobile7 == 'y' || conformmobile7 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 4:
                    printf("You have selected a mobile of price 45000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile8;
                    scanf(" %c", &conformmobile8);
                    if (conformmobile8 == 'y' || conformmobile8 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                }

                break;
            case 3:
                printf("You have selected Oppo.");
                printf("Choose price of the mobile\n\t1. 15000\n\t2. 25000\n\t3. 35000\n\t4. 45000\n");
                int OppoPrice;
                printf("Enter a choice:");
                scanf("%d", &OppoPrice);
                switch (OppoPrice)
                {
                case 1:
                    printf("You have selected a mobile of price 15000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile9;
                    scanf(" %c", &conformmobile9);
                    if (conformmobile9 == 'y' || conformmobile9 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 2:
                    printf("You have selected a mobile of price 25000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile10;
                    scanf(" %c", &conformmobile10);
                    if (conformmobile10 == 'y' || conformmobile10 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 3:
                    printf("You have selected a mobile of price 35000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile11;
                    scanf(" %c", &conformmobile11);
                    if (conformmobile11 == 'y' || conformmobile11 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 4:
                    printf("You have selected a mobile of price 45000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile12;
                    scanf(" %c", &conformmobile12);
                    if (conformmobile12 == 'y' || conformmobile12 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                }

                break;
            case 4:
                printf("You have selected Vivo.");
                printf("Choose price of the mobile\n\t1. 15000\n\t2. 25000\n\t3. 35000\n\t4. 45000\n");
                int VivoPrice;
                printf("Enter a choice:");
                scanf("%d", &VivoPrice);
                switch (VivoPrice)
                {
                case 1:
                    printf("You have selected a mobile of price 15000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile13;
                    scanf(" %c", &conformmobile13);
                    if (conformmobile13 == 'y' || conformmobile13 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 2:
                    printf("You have selected a mobile of price 25000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile14;
                    scanf(" %c", &conformmobile14);
                    if (conformmobile14 == 'y' || conformmobile14 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 3:
                    printf("You have selected a mobile of price 35000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile15;
                    scanf(" %c", &conformmobile15);
                    if (conformmobile15 == 'y' || conformmobile15 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                case 4:
                    printf("You have selected a mobile of price 45000.");
                    printf("\nConform your order by press y or n:");
                    char conformmobile16;
                    scanf(" %c", &conformmobile16);
                    if (conformmobile16 == 'y' || conformmobile16 == 'Y')
                    {
                        printf("Your order is confirmed.");
                        printf("\nThank you for shopping with us.\n");
                    }
                    else
                    {
                        printf("Your order is cancelled.");
                        printf("\nWe are sorry for the inconvenience.\n");
                    }
                    break;
                }

                break;
            }
            break;
        case 4:
            printf("You have selected Exit.");
            break;
        default:
            printf("The choice is not availabe");
        }

    } while (choice != 4);
    printf("\nThank you for visiting our store.");
}
