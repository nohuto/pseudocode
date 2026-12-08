/*
 * XREFs of KeReleaseInStackQueuedSpinLock
 * Callers:
 *     ?KiEnableGroupScheduling@@YAXXZ
 *     AlpcpFreeCompletionPacketLookaside
 *     AlpcpQueueIoCompletionPort
 *     CcAcquireByteRangeForWrite
 *     CcAddDirtyPagesToExternalCache
 *     CcAdjustWriteBehindThreadPoolIfNeeded
 *     CcAsyncCopyRead
 *     CcAsyncLazywriteWorker
 *     CcAsyncLazywriteWorkerMulti
 *     CcAsyncLazywriteWorkerThread
 *     CcCachemapUninitWorkerThread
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
 *     CcDeleteSharedCacheMap
 *     CcDrainDelayDeleteForPartitionExit
 *     CcErrorCallbackRoutine
 *     CcExitPartition
 *     CcFindPrivateVolumeCacheMap
 *     CcFlushCacheOneRange
 *     CcFlushCachePostProcess
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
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
 *     CcIsThereDirtyLoggedPages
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
 *     CcPostWorkQueueCachemapUninit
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
 *     CcSetLogHandleForFileEx
 *     CcSetParallelFlushFile
 *     CcUninitializeCacheMap
 *     CcUnmapInactiveViewsInternal
 *     CcUnpinFileDataEx
 *     CcUpdateExternalCacheInfoEx
 *     CcUpdateReadHistory
 *     CcUpdateSharedCacheMapFlag
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CcWaitForUninitializeCacheMap
 *     CcWorkerThread
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     DifKeReleaseInStackQueuedSpinLockWrapper
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireSharedWaitForExclusive
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExAllocateHeapSpecialPool
 *     ExDisableResourceBoostLite
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 *     ExpAllocatePoolWithTagFromNode
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     ExpCapturePoolTrackTables
 *     ExpConvertExclusiveToSharedLite
 *     ExpDeleteWorkerFactory
 *     ExpExpandResourceOwnerTable
 *     ExpInsertPoolTracker
 *     ExpInsertPoolTrackerExpansion
 *     ExpIsResourceAcquiredSharedLite
 *     ExPoolQueryLimits
 *     ExpPlGrowTableIfNeeded
 *     ExpReleaseResourceForThreadLite
 *     ExpRemovePoolTrackerExpansion
 *     ExpSetResourceOwnerPointerEx
 *     ExpShutdownWorkerFactory
 *     ExpTrackTableInsertLimit
 *     ExpTryToAcquireResourceExclusiveLite
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCompletionPacketRoutine
 *     ExpWorkerFactoryCreateThread
 *     ExpWorkerFactoryManagerThread
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     HalAllocateAdapterChannelV2
 *     HalBuildScatterGatherListV2
 *     HalpAllocateAdapterCallbackV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV3
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV2
 *     HalpDmaAllocateScatterPagesFromContiguousPoolV3
 *     HalpDmaAllocateScatterPagesFromScatterPool
 *     HalpDmaAllocateScatterPagesFromScatterPoolV3
 *     HalpDmaCommitContiguousMapBuffers
 *     HalpDmaCommitScatterMapBuffers
 *     HalpDmaDequeueAdapter
 *     HalpDmaFlushBufferWithEmergencyResources
 *     HalpDmaFreeMapRegisters
 *     HalpDmaGetTranslationEntries
 *     HalpDmaQueueAdapter
 *     HalpDmaRemoveAdapterFromMasterQueue
 *     HalpDmaReturnPageToOwner
 *     HalpDmaReturnToContiguousPool
 *     HalpDmaReturnToScatterPool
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
 *     IopRecordIoAttribution
 *     IopUpdateFunctionPointers
 *     KeInsertByKeyDeviceQueue
 *     KeInsertDeviceQueue
 *     KeInsertSchedulingGroup
 *     KeQuerySchedulingGroupHistory
 *     KeReleaseInStackQueuedSpinLockForDpc
 *     KeRemoveByKeyDeviceQueue
 *     KeRemoveByKeyDeviceQueueIfBusy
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
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtShutdownWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     NtWorkerFactoryWorkerReady
 *     PfFileInfoNotify
 *     PfpPartitionInsertToGlobals
 *     PfpPartitionIterate
 *     PfpPartitionRemoveFromGlobals
 *     PnprMarkOrMirrorPages
 *     PoHandleIrp
 *     PopAllocateIrp
 *     PopApplyLegacyPowerRequestFlags
 *     PopBroadcastBlameBugcheckCallback
 *     PopCompleteNotifyTransitionCommon
 *     PopDequeueQuerySetIrp
 *     PopDereferenceWakeInfos
 *     PopFreeIrp
 *     PopGetCurrentWakeInfos
 *     PopGetMostRecentWakeInfo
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
 *     PopReleaseWakeSourceSpinLock
 *     PopSleepDeviceList
 *     PopUpdateWakeSource
 *     PopWakeDeviceList
 *     PoQueryWatchdogTime
 *     SepAdtInitLsaDeadEventForNonPagedList
 *     SepFilterCheck
 *     SepQueueWorkItem
 *     SepRmCallLsa
 *     WmipCompleteGuidIrpWithError
 *     WmipReceiveNotifications
 *     WmipWriteWnodeToObject
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     HvlWakeVirtualProcessors
 *     KeDisableInterrupts
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     memset_0
 */

void __stdcall KeReleaseInStackQueuedSpinLock(PKLOCK_QUEUE_HANDLE LockHandle)
{
  __int64 Next; // rdi
  volatile __int64 *v3; // rdi
  unsigned __int64 *volatile Lock; // rax
  bool v5; // si
  unsigned __int64 v6; // rbp
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  signed __int32 v16[8]; // [rsp+0h] [rbp-158h] BYREF
  __int64 v17; // [rsp+20h] [rbp-138h] BYREF
  _QWORD v18[33]; // [rsp+28h] [rbp-130h] BYREF
  __int64 retaddr; // [rsp+158h] [rbp+0h]

  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)LockHandle, retaddr);
    goto LABEL_8;
  }
  _m_prefetchw(LockHandle);
  Next = (__int64)LockHandle->LockQueue.Next;
  if ( !LockHandle->LockQueue.Next )
  {
    if ( LockHandle == (PKLOCK_QUEUE_HANDLE)_InterlockedCompareExchange64(
                                              (volatile signed __int64 *)LockHandle->LockQueue.Lock,
                                              0LL,
                                              (signed __int64)LockHandle) )
    {
      goto LABEL_8;
    }
    Next = KxWaitForLockChainValid(LockHandle);
  }
  LockHandle->LockQueue.Next = 0LL;
  v3 = (volatile __int64 *)(Next + 8);
  Lock = LockHandle->LockQueue.Lock;
  if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64(v3, (__int64)Lock)) & 4) != 0 )
  {
    _InterlockedOr(v16, 0);
    v5 = KeDisableInterrupts();
    memset_0(v18, 0, 0x100uLL);
    v6 = _InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)v3 >> 5) & 0x7F], 0LL) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( !v6 )
    {
LABEL_7:
      if ( v5 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v10 = *SchedulerAssist;
          do
          {
            v11 = v10;
            v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
          }
          while ( v11 != v10 );
          if ( (v10 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
      goto LABEL_8;
    }
    v17 = 2097153LL;
    memset_0(v18, 0, 0x100uLL);
    while ( 1 )
    {
      v12 = *(_QWORD *)(v6 + 8);
      v13 = *(_QWORD *)(v6 + 16);
      if ( !_InterlockedExchange((volatile __int32 *)(v6 + 24), 1) )
      {
        v14 = *(_QWORD *)(v12 + 200);
        v15 = *(unsigned __int8 *)(v12 + 208);
        if ( (unsigned __int16)v17 > (unsigned __int16)v15 )
        {
          goto LABEL_28;
        }
        if ( WORD1(v17) > (unsigned __int16)v15 )
        {
          break;
        }
      }
LABEL_21:
      v6 = v13;
      if ( !v13 )
      {
        if ( (KiHaltOnAddressFlags & 4) != 0 )
        {
          HvlWakeVirtualProcessors((__int64)&v17);
        }
        else
        {
          HalRequestIpi(0, (unsigned __int16 *)&v17);
        }
        goto LABEL_7;
      }
    }
    LOWORD(v17) = v15 + 1;
LABEL_28:
    v18[v15] |= v14;
    goto LABEL_21;
  }
LABEL_8:
  OldIrql = LockHandle->OldIrql;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), OldIrql);
  }
  __writecr8(OldIrql);
}
