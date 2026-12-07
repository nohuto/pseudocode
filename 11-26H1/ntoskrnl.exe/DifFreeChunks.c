/*
 * XREFs of DifFreeChunks
 * Callers:
 *     DifClean
 *     DifTerminateObjectTracking
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 */

void *__fastcall DifFreeChunks(_SLIST_HEADER *a1)
{
  PSLIST_ENTRY v1; // rax

  while ( 1 )
  {
    v1 = RtlpInterlockedPopEntrySList(a1);
    if ( !v1 )
    {
      break;
    }
    ExFreePoolWithTag(v1, 0);
  }
  return memset_0(a1, 0, 0x60uLL);
}
