/*
 * XREFs of ExFreeToPagedLookasideList
 * Callers:
 *     AlpcAddHandleTableEntry
 *     AlpcConnectionDestroyProcedure
 *     AlpcMessageDestroyProcedure
 *     AlpcpDereferenceBlobEx
 *     AlpcpDestroyBlob
 *     AlpcpUnlockBlob
 *     AlpcpUnlockMessage
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlAddEntry
 *     FsRtlDeleteTunnelCache
 *     FsRtlEmptyFreePoolList
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlFreeExtraCreateParameterList
 *     FsRtlFreeFileLock
 *     FsRtlFreeTunnelNode
 *     FsRtlpCleanupEcps
 *     HashpHashMemory
 *     HashpVerifyPkcs1Signature
 *     RtlpFreeRangeListEntry
 *     WmipUnreferenceEntry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpInterlockedPushEntrySList
 */

void __stdcall ExFreeToPagedLookasideList(PPAGED_LOOKASIDE_LIST Lookaside, PVOID Entry)
{
  ++Lookaside->L.TotalFrees;
  if ( LOWORD(Lookaside->L.ListHead.Alignment) < Lookaside->L.Depth )
  {
    RtlpInterlockedPushEntrySList(&Lookaside->L.ListHead, (PSLIST_ENTRY)Entry);
  }
  else
  {
    ++Lookaside->L.FreeMisses;
    guard_dispatch_icall_no_overrides((__int64)Entry);
  }
}
