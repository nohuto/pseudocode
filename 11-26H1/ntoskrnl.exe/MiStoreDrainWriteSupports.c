/*
 * XREFs of MiStoreDrainWriteSupports
 * Callers:
 *     MiStoreCheckCompleteWriteBatch
 *     MiStoreDeletePartition
 * Callees:
 *     ExFreePoolWithTag
 *     RtlpInterlockedFlushSList
 */

void __fastcall MiStoreDrainWriteSupports(_SLIST_HEADER *a1)
{
  PSLIST_ENTRY v1; // rbx
  PSLIST_ENTRY v2; // rcx

  v1 = RtlpInterlockedFlushSList(a1 + 93);
  while ( v1 )
  {
    v2 = v1;
    v1 = v1->Next;
    ExFreePoolWithTag(v2, 0);
  }
}
