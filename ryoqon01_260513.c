// 실습01 : 프로그래머스 코딩테스트 > 코딩테스트입문 > 옹알이(1)
// 작성일 : 2026.05.13
// 작성자 : 선문대 컴퓨터공학부 박교범

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h> // 문자열(String) 관련 함수를 사용하기 위해 추가

// babbling_len은 배열(Array) babbling의 길이입니다.
// 파라미터(Parameter)로 주어지는 문자열은 const로 주어집니다. 변경하려면
// 문자열을 복사해서 사용하세요.
int solution(const char *babbling[], size_t babbling_len) {
  int answer = 0; // 조카가 발음할 수 있는 단어의 개수를 저장할 변수(Variable)

  // 주어진 단어 배열(Array)을 처음부터 끝까지 확인하는 반복문(Loop)
  for (size_t i = 0; i < babbling_len; ++i) {
    const char *word = babbling[i]; // 현재 검사할 문자열(String)
    bool is_valid =
        true;  // 이 단어를 발음할 수 있는지 여부를 나타내는 변수(Variable)
    int j = 0; // 단어 내의 현재 위치를 나타내는 인덱스(Index)
    int len = strlen(word); // 단어의 전체 길이(Length)

    // 각 옹알이 발음을 한 번씩만 사용했는지 기억하기 위한 불리언 변수(Boolean
    // Variable)들
    bool used_aya = false;
    bool used_ye = false;
    bool used_woo = false;
    bool used_ma = false;

    // 단어의 끝까지 글자를 하나씩 확인하는 반복문(While Loop)
    while (j < len) {
      // "aya" 발음을 아직 안 썼고, 현재 위치부터 "aya"로 시작하는지 검사하는
      // 조건문(Condition)
      if (!used_aya && strncmp(&word[j], "aya", 3) == 0) {
        j += 3;          // "aya" 길이인 3만큼 인덱스(Index)를 이동
        used_aya = true; // "aya"를 사용했다고 표시
      }
      // "ye" 발음을 확인
      else if (!used_ye && strncmp(&word[j], "ye", 2) == 0) {
        j += 2; // "ye" 길이인 2만큼 인덱스(Index)를 이동
        used_ye = true;
      }
      // "woo" 발음을 확인
      else if (!used_woo && strncmp(&word[j], "woo", 3) == 0) {
        j += 3; // "woo" 길이인 3만큼 인덱스(Index)를 이동
        used_woo = true;
      }
      // "ma" 발음을 확인
      else if (!used_ma && strncmp(&word[j], "ma", 2) == 0) {
        j += 2; // "ma" 길이인 2만큼 인덱스(Index)를 이동
        used_ma = true;
      }
      // 조카가 할 수 없는 발음이 섞여있거나, 발음을 중복해서 사용한 경우
      else {
        is_valid = false; // 발음 불가능하다고 표시
        break; // 더 이상 검사할 필요가 없으므로 반복문(Loop)을 즉시 종료
      }
    }

    // 반복문이 끝난 후, 단어가 끝까지 올바른 발음으로만 이루어져 있다면
    if (is_valid) {
      answer++; // 정답(Answer) 개수를 1 증가시킴
    }
  }

  return answer; // 최종적으로 계산된 정답(Answer)을 반환(Return)
}

// 아래는 직접 컴파일하고 테스트해보기 위한 메인 함수(Main Function)입니다.
int main() {
  // 첫 번째 테스트 케이스(Test Case)
  const char *test1[] = {"aya", "yee", "u", "maa", "wyeoo"};
  size_t len1 = 5;                     // 배열(Array)의 길이
  int result1 = solution(test1, len1); // 함수 호출(Function Call)
  printf("테스트 1 결과: %d (예상 정답: 1)\n", result1); // 출력(Print)

  // 두 번째 테스트 케이스(Test Case)
  const char *test2[] = {"ayaye", "uuuma", "ye", "yemawoo", "ayaa"};
  size_t len2 = 5;                     // 배열(Array)의 길이
  int result2 = solution(test2, len2); // 함수 호출(Function Call)
  printf("테스트 2 결과: %d (예상 정답: 3)\n", result2); // 출력(Print)

  return 0; // 프로그램 정상 종료(Exit)
}