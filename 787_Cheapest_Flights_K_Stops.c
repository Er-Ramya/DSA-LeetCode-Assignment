
#include <stdlib.h>

int findCheapestPrice(int n, int** flights, int flightsSize,
                      int* flightsColSize, int src, int dst, int k) {

    int* price = (int*)malloc(n * sizeof(int));

    for (int i = 0; i < n; i++)
        price[i] = 100000000;

    price[src] = 0;

    for (int i = 0; i <= k; i++) {

        int* temp = (int*)malloc(n * sizeof(int));

        for (int j = 0; j < n; j++)
            temp[j] = price[j];

        for (int j = 0; j < flightsSize; j++) {

            int u = flights[j][0];
            int v = flights[j][1];
            int cost = flights[j][2];

            if (price[u] != 100000000 &&
                price[u] + cost < temp[v]) {

                temp[v] = price[u] + cost;
            }
        }

        free(price);
        price = temp;
    }

    int answer = price[dst];

    free(price);

    return answer == 100000000 ? -1 : answer;
}
