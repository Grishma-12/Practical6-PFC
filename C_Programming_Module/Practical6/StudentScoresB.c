/* StudentScoresB.c
   Practical 6, Part 1 (b)
   Using constants for array size
   Grishma Shrestha */
   #include<stdio.h>
   #define NUM_STUDENTS 10//This statement defines a constant
   int main() {
    int scores[NUM_STUDENTS];
    int sum = 0;
    double average;

    //Read in scores
    printf("ENter %d student scores: \n", NUM_STUDENTS);
    for(int i=0; i<NUM_STUDENTS; i++) {
        printf("Score %d: ", i+1);
        scanf("%d", &scores[i]);
    }

    //calculate sum
    for (int i=0; i<NUM_STUDENTS; i++) {
        sum +=scores[i];
    }

    // calculate average
    average = (double)sum / NUM_STUDENTS;

    //display individual scores
    printf("\nIndividual Scores:\n");
    for(int i=0;i< NUM_STUDENTS; i++) {
        printf("Student %d: %d\n", i+1, scores[i]);
    }

    //Display resluts
    printf("\nSum: %d\n", sum);
    printf("Average: %.2lf\n", average);
    return 0;
}