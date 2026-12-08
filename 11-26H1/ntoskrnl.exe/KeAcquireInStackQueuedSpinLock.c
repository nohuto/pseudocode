/*
 * XREFs of KeAcquireInStackQueuedSpinLock
 * Callers:
 *     ?KiEnableGroupScheduling@@YAXXZ
 *     AlpcpFreeCompletionPacketLookaside
 *     AlpcpQueueIoCompletionPort
 *     CcAcquireByteRangeForWrite
 *     CcAddDirtyPagesToExternalCache
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcAsyncCopyRead
 *     CcAsyncLazywriteWorkerMulti
 *     CcAsyncLazywriteWorkerThread
 *     CcCanIWrite
 *     CcCanIWriteStreamEx
 *     CcChangeBackingFileObject
 *     CcCoalescingCallBackHelper
 *     CcCompleteAsyncLazywriteWorker
 *     CcCompleteAsyncLazywriteWorkerThread
 *     CcCompleteAsyncRead
 *     CcCompleteAsyncWriteBehind
 *     CcCopyReadEx
 *     CcCreatePrivateVolumeCacheMap
 *     CcDecrementVolumeUseCountWithDelete
 *     CcDeductDirtyPagesFromExternalCache
 *     CcDeferWrite
 *     CcDeleteBcbs
 *     CcDeleteMbcb
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSectionsForPartition
 *     CcDrainDelayDeleteForPartitionExit
 *     CcErrorCallbackRoutine
 *     CcExitPartition
 *     CcFindPrivateVolumeCacheMap
 *     CcFlushCacheOneRange
 *     CcFlushCachePostProcessOneRange
 *     CcForceWriteThrough
 *     CcForEachPrivateVolumeCacheMap
 *     CcGetDeviceGuidAsync
 *     CcGetDirtyPagesHelper
 *     CcGetFileObjectFromSectionPtrs
 *     CcGetFileObjectFromSectionPtrsRef
 *     CcGetFlushedValidData
 *     CcGetPartitionWithCreate
 *     CcInitializeCacheMapInternal
 *     CcInitializeVolumeCacheMap
 *     CcInsertPrivateVolumeCacheMap
 *     CcIsThereDirtyDataEx
 *     CcIsThereDirtyDataHelper
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 *     CcLogExtraWBThreadAction
 *     CcMapAndCopyInToCache
 *     CcMapDataForOverwrite
 *     CcMdlWriteAbort
 *     CcMdlWriteComplete2
 *     CcNotifyOfMappedWrite
 *     CcNotifyOfMappedWriteComplete
 *     CcPerformReadAhead
 *     CcPostPVCMDelayedDelete
 *     CcPostPVCMForDeleteToPartition
 *     CcPostWorkQueueAsyncLazywrite
 *     CcPostWorkQueueRegular
 *     CcPostWorkQueueSpecial
 *     CcPrepareMdlWrite
 *     CcProcessDelayedDeletePVCM
 *     CcPurgeCacheSection
 *     CcQueueLazyWriteScanThread
 *     CcQueueLazyWriteScanThreadForVolume
 *     CcQuickLazyWriteScanForVolume
 *     CcReapPrivateVolumeCachemapWorkerThread
 *     CcRegisterExternalCacheEx
 *     CcRepostToSynchronousLazywriter
 *     CcScanLogHandleList
 *     CcScheduleReadAheadNuma
 *     CcSetAdditionalCacheAttributes
 *     CcSetAdditionalCacheAttributesEx
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcSetFileSizesEx
 *     CcSetLoggedDataThreshold
 *     CcSetLogHandleForFile
 *     CcSetParallelFlushFile
 *     CcUnmapInactiveViewsInternal
 *     CcUnpinFileDataEx
 *     CcUpdateExternalCacheInfoEx
 *     CcUpdateSharedCacheMapFlag
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CcWaitForUninitializeCacheMap
 *     CcWorkerThread
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     DifKeAcquireInStackQueuedSpinLockWrapper
 *     ExAcquireSharedWaitForExclusive
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExAllocateHeapSpecialPool
 *     ExDisableResourceBoostLite
 *     ExpAcquireSharedStarveExclusive
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     ExpCapturePoolTrackTables
 *     ExpConvertExclusiveToSharedLite
 *     ExpDeleteWorkerFactory
 *     ExpExpandResourceOwnerTable
 *     ExpInsertPoolTracker
 *     ExpInsertPoolTrackerExpansion
 *     ExPoolQueryLimits
 *     ExpPlGrowTableIfNeeded
 *     ExpSetResourceOwnerPointerEx
 *     ExpShutdownWorkerFactory
 *     ExpTrackTableInsertLimit
 *     ExpTryToAcquireResourceExclusiveLite
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCreateThread
 *     ExpWorkerFactoryDeferredThreadCreation
 *     ExpWorkerFactoryManagerThread
 *     HalAllocateAdapterChannelV2
 *     HalBuildScatterGatherListV2
 *     HalpAllocateAdapterCallbackV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV3
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV3
 *     HalpDmaAllocateScatterPagesFromScatterPoolV3
 *     HalpDmaCommitContiguousMapBuffers
 *     HalpDmaCommitScatterMapBuffers
 *     HalpDmaDequeueAdapter
 *     HalpDmaFlushBufferWithEmergencyResources
 *     HalpDmaGetTranslationEntries
 *     HalpDmaQueueAdapter
 *     HalpDmaRemoveAdapterFromMasterQueue
 *     HalpDmaReturnToContiguousPool
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     HalReadDmaCounterV2
 *     IoCancelMiniCompletionPacket
 *     IoDiskIoAttributionQuery
 *     IoMapTransferInternal
 *     IopCloseWaitCompletionPacket
 *     IopDeleteIoCompletionInternal
 *     IoPerfInit
 *     IoPerfReset
 *     IopIrpExtensionControl
 *     IopMapTransfer
 *     IopUpdateFunctionPointers
 *     KeAcquireInStackQueuedSpinLockForDpc
 *     KeInsertDeviceQueue
 *     KeInsertSchedulingGroup
 *     KeQuerySchedulingGroupHistory
 *     KeRemoveDeviceQueue
 *     KeRemoveEntryDeviceQueue
 *     KeRemoveSchedulingGroup
 *     KeSetSchedulingGroupCpuRates
 *     KeSetSchedulingGroupWeights
 *     KeUpdateGroupSchedulingConstants
 *     KiAddProcessorToGroupSchedulingDatabase
 *     KiTraceSchedulingGroupRundown
 *     NtCancelWaitCompletionPacket
 *     NtQueryInformationWorkerFactory
 *     NtSetInformationWorkerFactory
 *     NtShutdownWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     NtWorkerFactoryWorkerReady
 *     PfpPartitionInsertToGlobals
 *     PfpPartitionRemoveFromGlobals
 *     PnprMarkOrMirrorPages
 *     PoHandleIrp
 *     PopAcquireWakeSourceSpinLock
 *     PopAllocateIrp
 *     PopApplyLegacyPowerRequestFlags
 *     PopBroadcastBlameBugcheckCallback
 *     PopCompleteNotifyTransitionCommon
 *     PopDequeueQuerySetIrp
 *     PopDereferenceWakeInfos
 *     PopFreeIrp
 *     PopGetCurrentWakeInfos
 *     PopGetMostRecentWakeInfo
 *     PopIrpWatchdogBugcheck
 *     PopIrpWorker
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestHandleClose
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopPowerRequestRevokeRequests
 *     PopPowerRequestUnrevokeRequests
 *     PopQueueQuerySetIrp
 *     PopRecordPoIrpBlackboxInformation
 *     PopSleepDeviceList
 *     PopUpdateWakeSource
 *     PopWakeDeviceList
 *     SepAdtInitLsaDeadEventForNonPagedList
 *     SepQueueWorkItem
 *     SepRmCallLsa
 *     WmipCompleteGuidIrpWithError
 *     WmipReceiveNotifications
 *     WmipWriteWnodeToObject
 * Callees:
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __stdcall KeAcquireInStackQueuedSpinLock(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle)
{
  PKLOCK_QUEUE_HANDLE v2; // rbx
  unsigned __int8 CurrentIrql; // di
  struct _KLOCK_ENTRY *v5; // rdx

  v2 = LockHandle;
  LockHandle->LockQueue.Lock = SpinLock;
  LockHandle->LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(LockHandle) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)LockHandle);
  }
  v2->OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)SpinLock, (__int64)v2);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)v2, v5);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)v2, (volatile __int64 *)SpinLock);
  }
}
