/*
 * XREFs of KiNotifyAvailableCpusChangeProcess
 * Callers:
 *     KeAssignCpuPartitionsToProcess
 *     KeSetAffinityProcess
 *     KeSetUserAffinityThread
 *     KeStartThread
 *     KiAvailableCpusPartitionWorkItemCallback
 * Callees:
 *     KiAvailableCpusSubscriptionQueueWorkItem
 */

void __fastcall KiNotifyAvailableCpusChangeProcess(__int64 a1)
{
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 448) + 40LL) != *(_QWORD *)(a1 + 448) + 40LL
    || (*(_DWORD *)(a1 + 1532) & 0x1000) == 0 && (*(_DWORD *)(a1 + 1532) & 1) == 0 )
  {
    KiAvailableCpusSubscriptionQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(a1 + 448) + 56LL));
  }
}
