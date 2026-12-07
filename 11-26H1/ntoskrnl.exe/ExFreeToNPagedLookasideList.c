/*
 * XREFs of ExFreeToNPagedLookasideList
 * Callers:
 *     AlpcpDestroyPort
 *     CcDeallocateVacbLevel
 *     CcExtendVacbArray
 *     CcFreeUnusedVacbLevels
 *     CcSetVacbLargeOffset
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlAddEntry
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlFreeExtraCreateParameterList
 *     FsRtlpCleanupEcps
 *     FsRtlpOplockAckTimeoutWorker
 *     FsRtlpOplockSetPrivateFoExt
 *     FsRtlPrivateCancelFileLockIrp
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlPrivateInsertSharedLock
 *     FsRtlpSyncWithAckTimeout
 *     FsRtlUninitializeBaseMcb
 *     FsRtlUninitializeFileLock
 *     FsRtlUninitializeLargeMcb
 *     IoSetOplockKeyContext
 *     IovpSessionDataDereference
 *     MmUnlockPages
 *     ObWaitForMultipleObjects
 *     PopAllocateIrp
 *     PopCreateDynamicIrpWorker
 *     PopFreeIrp
 *     PopIrpWorker
 *     sub_1405699C0
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfAvlFreeNodeNoLock
 *     VfBuildScatterGatherList
 *     VfCancelAdapterChannel
 *     VfFastIoCheckState
 *     VfFreeAdapterChannel
 *     VfFreeAdapterObject
 *     VfFreeMapRegisters
 *     VfGetScatterGatherList
 *     VfIoCompletionCheckState
 *     VfIrpReleaseCallDriverData
 *     VfPutScatterGatherList
 *     VfTargetDriversRemove
 *     ViAdapterCallback
 *     ViDeadlockFree
 *     ViDeadlockPopulateLookasideCache
 *     ViFlushZeroMapRegisterBaseWcbs
 *     ViFreeContextTable
 *     ViPacketNotificationCallback
 *     ViWdIrpBeforeCompletionRoutine
 *     WmipDeregisterRegEntry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpInterlockedPushEntrySList
 */

void __stdcall ExFreeToNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside, PVOID Entry)
{
  ++Lookaside->L.TotalFrees;
  if ( LOWORD(Lookaside->L.ListHead.Alignment) >= Lookaside->L.Depth )
  {
    ++Lookaside->L.FreeMisses;
    guard_dispatch_icall_no_overrides((__int64)Entry);
  }
  else
  {
    RtlpInterlockedPushEntrySList(&Lookaside->L.ListHead, (PSLIST_ENTRY)Entry);
  }
}
