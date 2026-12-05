/**
*
*/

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
        //TODO thread thing
    }

    //Create Tasks
    taskList = malloc(sizeof(TNode));
    Task t1;
    t1
    taskList.task
    for (int i = 0; i < K; i++) {
        //    
    }

    //Main loop
    for (int i = 0; i < K; i++) {
        
    }

    //Free dynamic memory
    while (list != NULL) {
        lastNode = list;
        list = list->next;
        free(lastNode);
    }
    //TODO task memory

    //Return after cleanup with no errors
    return 0;
}
