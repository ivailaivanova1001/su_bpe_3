#include <stdio.h>
int MAX = 100;

void vuvedi_arr(int arr[], int n)
{
    int i;
    for(i=0; i<n; i++)
    {
        scanf("%d", &arr[i]);
    }
}

void print_arr(int arr[], int n)
{
    int i;
    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

//1. Всяка редица от равни числа в едномерен сортиран масив,
//се нарича площадка. Да се напише програма, която намира началото
//и дължината на най-дългата площадка в даден сортиран във възходящ ред
//едномерен масив(въвеждат се N и самият масив от потребителя).
void zadacha1()
{
    int arr[MAX];
    int n;
    int i;
    int begin=0;
    int new_begin=0;
    int len=1;
    int new_len=1;
    printf("Vuvedi N: ");
    scanf("%d", &n);
    vuvedi_arr(arr, n);

    for(i=1; i<n; i++)
    {
        if(arr[i]==arr[i-1])
        {
            len=len+1;
        }
        else
        {
            if(len>new_len)
            {
                new_len=len;
                new_begin=begin;
            }
            begin=i;
            len=1;
        }
    }
    if(len>new_len)
    {
        new_len=len;
        new_begin=begin;
    }
    printf("Nachalo: %d\n", new_begin);
    printf("Duljina: %d\n", new_len);
}

//2.	Да се напише програма, която проверява дали между елементите на
//редицата a0, a1, ..., an са изпълнени релациите: a0 < a1 > a2 < a3…
//(въвеждат се N и елементите на редицата)
void zadacha2()
{
    int arr[MAX];
    int n;
    int i;
    int p = 1;
    printf("Vuvedi N: ");
    scanf("%d", &n);
    vuvedi_arr(arr, n);

    for(i=0; i<n-1; i++)
    {
        if(i%2==0)
        {
            if(!(arr[i]<arr[i+1]))
            {
                p=0;
            }
        }
        else
        {
            if(!(arr[i]>arr[i+1]))
            {
                p=0;
            }
        }
    }

    if(p==1)
    {
        printf("Izpulneni sa \n");
    }
    else
    {
        printf("Ne sa izpulneni\n");
    }
}

//3.	Напишете програма, която получава масив от N елемента и обръща
//реда на елементите. Изкарайте ново полученият масив.
void zadacha3()
{
    int arr[MAX];
    int n;
    int i;
    int t;
    printf("Vuvedi N: ");
    scanf("%d", &n);
    vuvedi_arr(arr, n);
    for(i=0; i<n/2; i++)
    {
        t=arr[i];
        arr[i]=arr[n-1-i];
        arr[n-1-i]=t;
    }
    printf("Masiva v obraten red: \n");
    print_arr(arr,n);
}

//4.	Напишете програма, която получава редица с цели N числа.
//След това получава цяло число К. Отместете всички елементи на
//редицата с K позиции, като използвате правилото за превъртане
//(когато елемент от последна позиция трябва да се измести то той
//трябва да отиде на първа позиция в редицата).
void zadacha4()
{
    int arr[MAX];
    int n;
    int k;
    int i;
    int j;
    int last;

    printf("Vuvedi N: ");
    scanf("%d", &n);

    vuvedi_arr(arr, n);

    printf("Vuvedi K: ");
    scanf("%d", &k);
    k=k%n;

    for(i=0; i<k; i++)
    {
        last=arr[n-1];
        for(j=n-1; j>0; j--)
        {
            arr[j]=arr[j-1];
        }
        arr[0] = last;
    }
    print_arr(arr, n);
}

//5.Дадена е редица с N цели числа. Да се намери K-тия
//по големина елемент в редицата.
void zadacha5()
{
    int arr[MAX];
    int t_arr[MAX];
    int n;
    int k;
    int i;
    int j;
    int t;

    printf("Vuvedi N: ");
    scanf("%d", &n);

    vuvedi_arr(arr, n);

    printf("Vuvedi K: ");
    scanf("%d", &k);

    if(k<=0||k>n)
    {
        printf("Nevalidna stoinost za K\n");
        return;
    }
    for(i=0; i<n; i++)
    {
        t_arr[i]=arr[i];
    }
    for(i=0; i<n-1; i++)
    {
        for(j=i+1; j<n; j++)
        {
            if(t_arr[i]<t_arr[j])
            {
                t=t_arr[i];
                t_arr[i]=t_arr[j];
                t_arr[j]=t;
            }
        }
    }

    printf("%d-tiq po golemina element e: %d\n", k, t_arr[k - 1]);
}

//6.	За дадена редица от числа да се намери и отпечата
//най-дългата монотонно нарастваща подредица.
void zadacha6()
{
    int arr[MAX];
    int n;
    int i;
    int start=0;
    int new_start=0;
    int len=1;
    int new_len=1;
    printf("Vuvedi N: ");
    scanf("%d", &n);
    vuvedi_arr(arr, n);

    for(i=1; i<n; i++)
    {
        if(arr[i]>arr[i-1])
        {
            len=len+1;
        }
        else
        {
            if(len>new_len)
            {
                new_len=len;
                new_start=start;
            }
            start=i;
            len=1;
        }
    }
    if(len>new_len)
    {
        new_len=len;
        new_start=start;
    }
    printf("Nai-dulgata monotonno narastvashta podredica e:\n");
    for(i=new_start; i<new_start+new_len; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

//7.	Да се напише програма, която намира последователност от
//числа в масив,които имат сума равна на число, въведено от  потребителя
//(ако има такава).
//Примерен масив : 4,3,1,4,2,5,8  и число 11, изход:4,2,5
void zadacha7()
{
    int arr[MAX];
    int n;
    int s;
    int i;
    int j;
    int k;
    int suma;


    printf("Vuvedi N: ");
    scanf("%d", &n);

    vuvedi_arr(arr, n);
    printf("Vuvedi suma S: ");
    scanf("%d", &s);

    for(i=0; i<n; i++)
    {
        suma = 0;
        for(j=i; j<n; j++)
        {
            suma = suma + arr[j];
            if(suma == s)
            {
                for(k=i; k<=j; k++)
                {
                    printf("%d ", arr[k]);
                }
                printf("\n");
                return;
            }
        }
    }
    printf("Nqma podredica s takava suma\n");
}

//8.	Потребителя въвежда 10 числа в масив от 20 елемента.
//След това въвежда числа, като с всяко въведено число указва
//индекса, където да бъде вмъкнато това число (числото избутва останалите).
//Въвеждането спира при вход 0 (нула) или при запълване на масива.
//Примерен вход: 5   1   3   6   2   6        // първоначални данни
//77  0         //число   позиция
//33  2
//88  5
//0
//Изход: 77   5   33   1   3   88   6   2   6
void zadacha8()
{
    int arr[20];
    int n=10;
    int i;
    int x;
    int position;
    int j;

    printf("Vuvedi 10 nachalni elementa:\n");

    for(i= 0; i<10; i++)
    {
        scanf("%d", &arr[i]);
    }

    while(n<20)
    {
        printf("Vuvedi chislo i index, 0 e za krai: ");
        scanf("%d", &x);

        if(x==0)
        {
            break;
        }
        scanf("%d", &position);

        if(position<0||position>n)
        {
            printf("Nevaliden index\n");
        }
        else
        {
            for(j=n; j>position; j--)
            {
                arr[j]=arr[j-1];
            }
            arr[position]=x;
            n=n+1;
        }
    }
    printf("Kraen masiv:\n");
    for(i=0; i<n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

//9.	Напишете програма, която намира  максималната редица от
//последователни еднакви елементи в масив и ги отпечатва.
//Примерен вход : 2   1   1   2   3   3   2   2   2   1
//Изход :  2   2   2
//Сканирате масива . Всеки път , когато текущото число е различно
//от следващото от него започва нова поредица, а всеки път когато
//текущото число съвпада със следващото , то е продължение на текущата поредица.
void zadacha9()
{
    int arr[MAX];
    int n;
    int i;
    int start=0;
    int max_start=0;
    int len=1;
    int max_len=1;

    printf("Vuvedi N: ");
    scanf("%d", &n);
    vuvedi_arr(arr, n);

    for(i=1; i<n; i++)
    {
        if(arr[i]==arr[i-1])
        {
            len=len+1;
        }
        else
        {
            if(len>max_len)
            {
                max_len=len;
                max_start=start;
            }
            start=i;
            len=1;
        }
    }
    if(len>max_len)
    {
        max_len=len;
        max_start=start;
    }
    printf("Nai-dulgata redica ot ednakvi elementi e:\n");
    for(i=max_start; i<max_start+max_len; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void menu() {
    printf("1. Zadacha 1\n");
    printf("2. Zadacha 2\n");
    printf("3. Zadacha 3\n");
    printf("4. Zadacha 4\n");
    printf("5. Zadacha 5\n");
    printf("6. Zadacha 6\n");
    printf("7. Zadacha 7\n");
    printf("8. Zadacha 8\n");
    printf("9. Zadacha 9\n");
    printf("10. Exit\n");
}
int main() {
    menu();
    printf("Zadacha: ");
    int zadacha;
    scanf("%d", &zadacha);
    switch(zadacha)
    {
        case 1: {
            zadacha1();
            break;
        }
        case 2: {
            zadacha2();
            break;
        }
        case 3: {
            zadacha3();
            break;
        }
        case 4: {
            zadacha4();
            break;
        }
        case 5: {
            zadacha5();
            break;
        }
        case 6: {
            zadacha6();
            break;
        }
        case 7: {
            zadacha7();
            break;
        }
        case 8: {
            zadacha8();
            break;
        }
        case 9: {
            zadacha9();
            break;
        }
    }
    return 0;
}

