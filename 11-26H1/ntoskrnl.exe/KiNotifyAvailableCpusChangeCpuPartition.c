/*
 * XREFs of KiNotifyAvailableCpusChangeCpuPartition
 * Callers:
 *     KiAddCpuToSystemCpuPartition
 * Callees:
 *     KiAvailableCpusSubscriptionQueueWorkItem
 */

void __fastcall KiNotifyAvailableCpusChangeCpuPartition(__int64 a1)
{
  KiAvailableCpusSubscriptionQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 40));
}
