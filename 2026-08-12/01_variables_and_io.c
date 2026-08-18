#include <stdio.h>

int main(void) {
    int left = 0;
    int right = 0;

    printf("두 정수를 입력하세요 (예: 9 4): \n");

    printf("left: ");
    // &left를 전달하는 이유는 scanf에서 입력한 값을 left 변수에 저장하겠다는 의미
    const int result1 = scanf("%d", &left);
    printf("right: ");
    const int result2 = scanf("%d", &right);


    /* TODO 1: scanf의 반환값을 검사해 정수 두 개를 입력받으세요. */
    /* 입력에 실패하면 "입력 오류"를 출력하고 1을 반환하세요. */
    if (result1 != 1) {
        printf("입력 오류");
        return 1;
    }
    if (result2 != 1) {
        printf("입력 오류");
        return 1;
    }

    /* TODO 2: 합, 차, 곱을 각각 알맞은 서식으로 출력하세요. */
    printf("%d\n", left + right);
    printf("%d\n", left - right);
    printf("%d\n", left * right);


    /* TODO 3: right가 0이 아닐 때만 몫과 나머지를 출력하세요. */
    /* right가 0이면 "0으로 나눌 수 없습니다."를 출력하세요. */
    if (right == 0) {
        printf("0으로 나눌 수 없습니다.\n");
    } else {
        printf("%d\n", left / right);
        printf("%d\n", left % right);
    }

    /* TODO 4: 두 수의 평균을 double로 계산해 소수 둘째 자리까지 출력하세요. */
    /* 정수 나눗셈이 먼저 일어나지 않도록 주의하세요. */
    printf("%.2f\n", (double) (left + right) / 2);


    return 0;
}
