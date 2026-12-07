/*
 * XREFs of MiReplenishTransitionPageHeatList
 * Callers:
 *     MiCachedPagesMakeHot
 *     MmAccessFault
 *     MmCopyToCachedPage
 * Callees:
 *     ExAllocatePoolMm
 *     RtlpInterlockedPushEntrySList
 */

void MiReplenishTransitionPageHeatList()
{
  _SLIST_ENTRY *PoolMm; // rax

  while ( LOWORD(stru_140E34CB0.Alignment) < 0x40u )
  {
    PoolMm = (_SLIST_ENTRY *)ExAllocatePoolMm(
                               64LL,
                               144LL,
                               1816685901LL,
                               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !PoolMm )
    {
      _InterlockedExchange(&dword_140E34CC0, 32);
      return;
    }
    RtlpInterlockedPushEntrySList(&stru_140E34CB0, PoolMm);
  }
}
