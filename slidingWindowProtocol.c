#include <stdio.h>
int main() {
    int w, i, f, frames[50];
    printf("Enter window size: ");
    scanf("%d", &w);
    printf("Enter number of frames to transmit: ");
    scanf("%d", &f);
    if (f > 50) {
        printf("Frame limit exceeded! Max allowed is 50.\n");
        return 0;
    }
    printf("Enter %d frames: ", f);
    for (i = 0; i < f; i++)
        scanf("%d", &frames[i]);
    printf("\nWith sliding window protocol, the frames will be sent in the following manner");
    printf(" (assuming no corruption of frames)\n\n");
    printf("After sending %d frames at each stage, sender waits for acknowledgement.\n\n", w);
    for (i = 0; i < f; i++) {
        printf("%d ", frames[i]);
        if ((i + 1) % w == 0) {
            printf("\nAcknowledgement for above frames received by sender\n\n");
        }
    }
    if (f % w != 0) {
        printf("\nAcknowledgement for above frames received by sender\n");
    }

    return 0;
}