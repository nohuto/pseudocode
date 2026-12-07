/*
 * XREFs of ExFreeToLookasideListEx
 * Callers:
 *     CcFreePrivateCacheMapIgnoreNull
 *     CmpBounceContextCleanup
 *     CmpDecommisssionKcb
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpFreeKeyControlBlock
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtQueryKey
 *     NtQueryValueKey
 *     VmpAccessFault
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpInterlockedPushEntrySList
 */

void __stdcall ExFreeToLookasideListEx(PLOOKASIDE_LIST_EX Lookaside, PVOID Entry)
{
  ++Lookaside->L.TotalFrees;
  if ( LOWORD(Lookaside->L.ListHead.Alignment) >= Lookaside->L.Depth )
  {
    ++Lookaside->L.FreeMisses;
    guard_dispatch_icall_no_overrides((__int64)Entry, Lookaside);
  }
  else
  {
    RtlpInterlockedPushEntrySList(&Lookaside->L.ListHead, (PSLIST_ENTRY)Entry);
  }
}
