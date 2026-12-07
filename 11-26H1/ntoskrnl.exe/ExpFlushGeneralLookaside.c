/*
 * XREFs of ExpFlushGeneralLookaside
 * Callers:
 *     ExDeleteNPagedLookasideList
 *     ExDeletePagedLookasideList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpInterlockedFlushSList
 */

__int64 __fastcall ExpFlushGeneralLookaside(_SLIST_HEADER *a1)
{
  PSLIST_ENTRY v1; // rdx
  _SLIST_ENTRY *Next; // rbx

  v1 = RtlpInterlockedFlushSList(a1);
  if ( v1 )
  {
    do
    {
      Next = v1->Next;
      guard_dispatch_icall_no_overrides((__int64)v1);
      v1 = Next;
    }
    while ( Next );
  }
  return 0LL;
}
