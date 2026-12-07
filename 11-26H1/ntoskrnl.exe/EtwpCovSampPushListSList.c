/*
 * XREFs of EtwpCovSampPushListSList
 * Callers:
 *     EtwpCovSampLookasideFlushFreeListToCleanupList
 * Callees:
 *     InterlockedPushListSList
 */

PSLIST_ENTRY __fastcall EtwpCovSampPushListSList(_SLIST_HEADER *a1, _SLIST_ENTRY *a2, ULONG *a3)
{
  _SLIST_ENTRY *v4; // r8
  ULONG i; // ebx
  PSLIST_ENTRY result; // rax

  v4 = a2;
  for ( i = 1; v4->Next; ++i )
  {
    v4 = v4->Next;
  }
  result = InterlockedPushListSList(a1, a2, v4, i);
  *a3 = i;
  return result;
}
