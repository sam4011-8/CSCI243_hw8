/**
*
*/

#include <stdlib.h>
#include <stdio.h>

typedef struct Node {
    int val;
    struct Node *next;
} Node;

typedef struct Task {
    const long *data;
    size_t lo, hi;      // half-open range [lo, hi)
    size_t count;       // result
    long sum;           // result
} Task;

//Thread thing
void *worker(void *arg) {
    //Variables
    Task *task = arg;
    
    //Sum and count values
    for (int i = task->lo; i < task->hi; i++) {
        task->sum += task->data[i];
        task->count++;
    }

    //Return proper data type
    return NULL;
}

//Main
int main(int argc, char *argv[]) {
    //Variables
    int K;                  //Number of threads
    long x;                 //Placeholder for read in integer values
    unsigned int size = 8;  //Max size of array of values
    unsigned int n = 0;     //Number of currently stored values
    long *data;             //Array of read in values

    //Check if K is supplied, return if not
    if (argc < 2) {
        printf("usage: psum k");

        return 0;
    }
    
    //Clamp K to 1 if under
    if (argv[1] < 1) {
        K = 1;
    } else {
        K = argv[1];
    }

    //Initializing loop
    n = 0;
    data = malloc(size * sizeof(long));
    while (scanf("%ld", &x) == 1) {
        //Resize if full
        if (n == size) {
            size*=2;
            data = realloc(data, size*sizeof(long));
        }

        data[n] = x;
        n++;
    }

    //Tasks
    Task *tasks = malloc(k * sizeof(Task));
    pthread_t *threads = malloc(k*sizeof(pthread_t));
    for (int i = 0; i < k; i++) {
        tasks[i].data = data;
        tasks[i].lo = i*n/K;
        tasks[i].hi = (i+1)*n/K;
        tasks[i].count = 0;
        tasks[i].sum = 0;
        pthread_create(&threads[i], NULL, worker, &tasks[i]);
    }

    //Main waiting loop
    for (int i = 0; i < K; i++) {
        pthread_join(threads[i], NULL);
    }

    //Print
    int bigTot = 0;
    printf("threads: %d\n", K);
    for (int i = 0; i < K; i++) {
        printf("thread %d: count %d sum %d\n", i, tasks[i].count, tasks[i].sum);
        bigTot += tasks[i].sum;
    }
    printf("total: %d", bigTot);

    //Free dynamic memory
    free(data);
    free(threads);
    free(tasks);

    //Return after cleanup with no errors
    return 0;
}
