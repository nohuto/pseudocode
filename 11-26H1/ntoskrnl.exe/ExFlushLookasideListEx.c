/*
 * XREFs of ExFlushLookasideListEx
 * Callers:
 *     ExDeleteLookasideListEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpInterlockedFlushSList
 */

void __stdcall ExFlushLookasideListEx(PLOOKASIDE_LIST_EX Lookaside)
{
  PSLIST_ENTRY v2; // r8
  _SLIST_ENTRY *Next; // rbx

  v2 = RtlpInterlockedFlushSList(&Lookaside->L.ListHead);
  if ( v2 )
  {
    do
    {
      Next = v2->Next;
      guard_dispatch_icall_no_overrides((__int64)v2, Lookaside);
      v2 = Next;
    }
    while ( Next );
  }
}
