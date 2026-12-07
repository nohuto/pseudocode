/*
 * XREFs of MiDeleteDeferredCloneDescriptors
 * Callers:
 *     MiDeleteCloneTree
 *     MiReleaseFaultState
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 * Callees:
 *     MiFreeCloneDescriptor
 *     RtlpInterlockedFlushSList
 */

PSLIST_ENTRY __fastcall MiDeleteDeferredCloneDescriptors(ULONG_PTR BugCheckParameter1)
{
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *Next; // rbx

  result = RtlpInterlockedFlushSList((PSLIST_HEADER)(*(_QWORD *)(BugCheckParameter1 + 1040) + 1216LL));
  if ( result )
  {
    do
    {
      Next = result->Next;
      MiFreeCloneDescriptor(BugCheckParameter1, &result[-5].Next);
      result = Next;
    }
    while ( Next );
  }
  return result;
}
