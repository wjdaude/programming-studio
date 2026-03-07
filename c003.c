#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int findRoom(int persons[5])
{
    int i;
    while (1)
    {
        i = rand() % 5; // 0~4 랜덤으로 숫자 뽑기
        if (persons[i] < 2)
        { // 호실이 2명 미만이면 인원 1증가 후 몇번째 호실인지 반환
            persons[i]++;
            return i;
        }
    }
}

void printReport(char mn[10][20], int mr[10], int mc, char wn[10][20], int wr[10], int wc)
{
    printf("남학생 명단 (%d명)\n", mc);
    for (int i = 0; i < mc; i++) // 남학생수만큼 반복하며 이름과 호실을 출력한다
        printf("%d. %s [%d호]\n", i + 1, mn[i], mr[i]);

    printf("\n여학생 명단 (%d명)\n", wc);
    for (int i = 0; i < wc; i++) // 여학생수만큼 반복하며 이름과 호실을 출력한다
        printf("%d. %s [%d호]\n", i + 1, wn[i], wr[i]);

    printf("\n호실별 배정 명단\n");
    for (int r = 101; r <= 105; r++)
    { // 101~105호실을 순서대로 돌면서 해당 호실에 배정된 학생 이름을 출력한다
        printf("%d호 : ", r);
        for (int i = 0; i < mc; i++)
            if (mr[i] == r)
                printf("%s ", mn[i]);
        printf("\n");
    }
    for (int r = 201; r <= 205; r++)
    { // 201~205호실을 순서대로 돌면서 해당 호실에 배정된 학생 이름을 출력한다
        printf("%d호 : ", r);
        for (int i = 0; i < wc; i++)
            if (wr[i] == r)
                printf("%s ", wn[i]);
        printf("\n");
    }
}

int main()
{

    char mn[10][20];
    int mr[10] = {0};
    int mc = 0;
    int mp[5]={0};
    
    char wn[10][20];
    int wr[10] = {0};
    int wc = 0;
    int wp[5]={0};
    int select;

    srand(time(NULL)); // 랜덤 초기화

    while (1)
    {
        printf("메뉴 : 1.남학생 등록 2. 여학생 등록 0. 종료 > ");
        scanf("%d", &select);

        if (select == 0)
        {
            printReport(mn, mr, mc, wn, wr, wc);
            break;
        }
        else if (select == 1)
        {
            if (mc >= 10)
                printf("등록 인원이 초과되었습니다.\n");
            else
            {
                printf("학생 이름은? > ");
                scanf(" %s", mn[mc]);
                mr[mc] = findRoom(mp) + 101;
                printf("%s 학생 %d호실 배정되었습니다.\n", mn[mc], mr[mc]);
                mc++;
            }
        }
        else if (select == 2)
        {
            if (wc >= 10)
                printf("등록 인원이 초과되었습니다.\n");
            else
            {
                printf("학생 이름은? > ");
                scanf(" %s", wn[wc]);
                wr[wc] = findRoom(wp) + 201;
                printf("%s 학생 %d호실 배정되었습니다.\n", wn[wc], wr[wc]);
                wc++;
            }
        }
    }
}