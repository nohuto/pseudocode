/*
 * XREFs of MiGetSlabCurrentTime
 * Callers:
 *     MiAllocateDriverPage
 *     MiCheckMdlSlabFragmentation
 *     MiCreateSlabEntry
 *     MiFreeSlabEntries
 *     MiFreeUnusedSlabPages
 *     MiInsertSlabEntry
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiSlabUpdateRecentFailure
 * Callees:
 *     KeQueryUnbiasedInterruptTimePrecise
 */

ULONG64 MiGetSlabCurrentTime()
{
  ULONG64 result; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp+8h] BYREF

  result = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
  if ( !result )
  {
    return 1LL;
  }
  return result;
}
