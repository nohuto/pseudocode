/*
 * XREFs of ExAllocateFromNPagedLookasideList
 * Callers:
 *     AlpcInitializeHandleTable
 *     AlpcpAllocateBlob
 *     AlpcpAllocateMessage
 *     AlpcpInitializePort
 *     CcAllocateVacbLevels
 *     CcExtendVacbArray
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlAllocateExtraCreateParameterFromLookasideList
 *     FsRtlAllocateExtraCreateParameterList
 *     FsRtlAllocateFileLock
 *     FsRtlFastUnlockSingle
 *     FsRtlFastUnlockSingleShared
 *     FsRtlInitializeBaseMcbEx
 *     FsRtlInitializeLargeMcb
 *     FsRtlpOplockSetPrivateFoExt
 *     FsRtlpOplockTryPrepForAckTimeout
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlPrivateLock
 *     FsRtlSplitLocks
 *     FsRtlTruncateBaseMcb
 *     HashpHashMemory
 *     HashpVerifyPkcs1Signature
 *     IopSymlinkAllocateAndAddECP
 *     IoSetOplockKeyContext
 *     IovpSessionDataCreate
 *     LZNT1DecompressChunkNewThread
 *     MiAddMdlTracker
 *     ObWaitForMultipleObjects
 *     PopAllocateIrp
 *     PopCreateDynamicIrpWorker
 *     PspCreateUserProcessEcp
 *     RtlpCopyRangeListEntry
 *     RtlpCreateRangeListEntry
 *     sub_1405699C0
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfAvlReserveNode
 *     VfBuildScatterGatherList
 *     VfGetScatterGatherList
 *     VfIrpAllocateCallDriverData
 *     VfPacketCreateAndLock
 *     ViAllocateContextTable
 *     ViDeadlockAllocate
 *     ViDeadlockPopulateLookasideCache
 *     ViIoCallbackSnapState
 *     ViWdBeforeCallDriver
 *     WmipAllocEntry
 *     WmipAllocRegEntry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpInterlockedPopEntrySList
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PPAGED_LOOKASIDE_LIST Lookaside)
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
                    Lookaside->L.Tag);
  }
  return result;
}
