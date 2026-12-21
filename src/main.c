
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    FILE *fp;
    char line[200];
    char item_id[30], name[50];

    int quantity, unit_price, stock;
    long long invoice_total = 0;
    int record_count = 0;

    fp = fopen("data/practice-data.csv", "r");

    if (fp == NULL)
    {
        printf("Error: CSV file not found!\n");
        return 1;
    }

    // Skip CSV header
    if (fgets(line, sizeof(line), fp) == NULL)
    {
        printf("Error: CSV file is empty!\n");
        fclose(fp);
        return 1;
    }

    printf("========================================\n");
    printf("       SWYNEX INVOICE BILLING SYSTEM\n");
    printf("========================================\n");

    printf("\n%-12s %-12s %8s %12s %12s\n",
           "Item ID", "Name", "Quantity", "Unit Price", "Total");

    printf("----------------------------------------------------------\n");

    while (fgets(line, sizeof(line), fp))
    {
        if (sscanf(line, "%29[^,],%49[^,],%d,%d,%d",
                   item_id, name, &quantity, &unit_price, &stock) == 5)
        {
            record_count++;

            long long item_total = (long long)quantity * unit_price;

            printf("%-12s %-12s %8d %12d %12lld\n",
                   item_id, name, quantity, unit_price, item_total);

            invoice_total += item_total;

            if (quantity > stock)
            {
                printf("WARNING: %s - Quantity exceeds stock!\n", item_id);
            }
        }
    }

    if (record_count == 0)
    {
        printf("No item records found in CSV file!\n");
        fclose(fp);
        return 1;
    }

    printf("----------------------------------------------------------\n");
    printf("Total Records: %d\n", record_count);
    printf("FINAL INVOICE TOTAL: %lld paise\n", invoice_total);
    printf("========================================\n");

    fclose(fp);

    return 0;
}
