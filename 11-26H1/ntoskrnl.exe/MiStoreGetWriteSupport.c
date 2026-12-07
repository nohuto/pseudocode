/*
 * XREFs of MiStoreGetWriteSupport
 * Callers:
 *     MiStoreWriteModifiedPagePrepare
 * Callees:
 *     ExAllocatePoolMm
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY __fastcall MiStoreGetWriteSupport(_SLIST_HEADER *a1)
{
  PSLIST_ENTRY result; // rax

  result = RtlpInterlockedPopEntrySList(a1 + 93);
  if ( !result )
  {
    return (PSLIST_ENTRY)ExAllocatePoolMm(
                           64LL,
                           88LL,
                           1465085261LL,
                           KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  }
  return result;
}
