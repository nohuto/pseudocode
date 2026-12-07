/*
 * XREFs of ExAllocateFromLookasideListEx
 * Callers:
 *     CcInitializeCacheMapInternal
 *     CmpAllocateKeyControlBlock
 *     CmpBounceContextStart
 *     CmpCreateKeyControlBlock
 *     VmpAccessFault
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpInterlockedPopEntrySList
 */

PVOID __stdcall ExAllocateFromLookasideListEx(PLOOKASIDE_LIST_EX Lookaside)
{
  PVOID result; // rax

  ++Lookaside->L.TotalAllocates;
  result = RtlpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( !result )
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)guard_dispatch_icall_no_overrides(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag,
                    Lookaside);
  }
  return result;
}
