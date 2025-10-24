/*
 * EECS 348 Lab 8 - Football Score Possibilities
 * Author: Jaiden Green
 * Date: 10/22/2025
 */

#include <stdio.h>

void find_combinations(int score) {
    int td_2pt, td_fg, td, fg, safety;

    printf("Possible combinations of scoring plays if a team’s score is %d:\n", score);

    for (td_2pt = 0; td_2pt * 8 <= score; td_2pt++) {
        for (td_fg = 0; td_fg * 7 + td_2pt * 8 <= score; td_fg++) {
            for (td = 0; td * 6 + td_fg * 7 + td_2pt * 8 <= score; td++) {
                for (fg = 0; fg * 3 + td * 6 + td_fg * 7 + td_2pt * 8 <= score; fg++) {
                    for (safety = 0; safety * 2 + fg * 3 + td * 6 + td_fg * 7 + td_2pt * 8 <= score; safety++) {
                        int total = td_2pt * 8 + td_fg * 7 + td * 6 + fg * 3 + safety * 2;
                        if (total == score) {
                            printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safety\n",
                                   td_2pt, td_fg, td, fg, safety);
                        }
                    }
                }
            }
        }
    }
}

int main(void) {
    int score;

    while (1) {
        printf("Enter the NFL score (Enter 1 to stop): ");
        if (scanf("%d", &score) != 1) {
            printf("Invalid input. Please enter an integer.\n");
            while (getchar() != '\n'); // clear buffer
            continue;
        }

        if (score <= 1) {
            printf("Program terminated.\n");
            break;
        }

        find_combinations(score);
        printf("\n");
    }

    return 0;
}
