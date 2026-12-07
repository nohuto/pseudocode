/*
 * XREFs of RtlpInterlockedPushEntrySList
 * Callers:
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpProcessEntryAddToTree@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiInitializeInterruptPage@@YAXPEAU_KPRCB@@PEAX@Z
 *     ?SmStDirectReadCallout@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStDirectReadComplete@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 *     ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 *     CcDeleteMbcb
 *     CcFreeSharedCacheMapIgnoreNull
 *     CcFreeWorkQueueEntry
 *     CcSetDirtyInMask
 *     CmpCallCallBacksEx
 *     CmpCleanupPathInfo
 *     CmpCreateKeyBody
 *     DifAllocSegments
 *     DifPushSegment
 *     EtwpApcPoolThunk
 *     EtwpCancelPendingApcs
 *     EtwpCovSampCaptureApcRelease
 *     EtwpCovSampCaptureBufferQueue
 *     EtwpCovSampCaptureBufferRelease
 *     EtwpCovSampCaptureQueueBuffer
 *     EtwpCovSampCaptureReleaseToLookaside
 *     EtwpCovSampLookasideGrow
 *     EtwpDereferenceStackEntry
 *     EtwpEnableStackCaching
 *     EtwpEventWriteFull
 *     EtwpFinalizePendingApc
 *     EtwpGetCrimsonStackKey
 *     EtwpInsertPlaceholderBuffer
 *     EtwpPreallocateApcPool
 *     EtwpQueueApc
 *     EtwpReferenceLastBranchLookasideList
 *     EtwpReferenceStackLookasideList
 *     EtwpRegisterUMProvider
 *     EtwpReleaseStackLookasideListEntry
 *     EtwpStackInitializeProcessor
 *     EtwpTraceLastBranchRecord
 *     EtwpTraceStackKey
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExFreeHeapPool
 *     ExFreeToLookasideListEx
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 *     ExpAllocatePoolWithTagFromNode
 *     ExpTrackRaiseLimitNotification
 *     ExpWorkerFactoryCheckCreate
 *     FsRtlFastUnlockSingle
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFastUnlockSingleShared
 *     FsRtlPrivateInsertLock
 *     FsRtlPrivateLock
 *     FsRtlUninitializeBaseMcb
 *     HalpDmaAllocateReservedMappingArray
 *     HalpDmaFreeMapRegisters
 *     HalpDmaReleaseBufferMappings
 *     HalpDmaSyncMapBuffers
 *     HvlpReleaseHypercallPage
 *     IoCreateStreamFileObjectEx2
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopAllocRealFileObject
 *     IopCreateFile
 *     IopDeleteFileObjectExtension
 *     IopFreeIrp
 *     IopFreeMiniCompletionPacket
 *     IovAiDbNodeFree
 *     IovExpandAiDbRawEntries
 *     IovExpandIrpStackTracker
 *     IovExpandIrpTracker
 *     KeFreeInterrupt
 *     KeFreeXStateContext
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     LZNT1DecompressChunkWorkItem
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiCreateKernelStackFromNodeCache
 *     MiDecayPfnFullyInitialized
 *     MiDeleteCloneDescriptor
 *     MiDereferencePageRuns
 *     MiFreeTransitionPageHeatList
 *     MiFreeUltraMdlContext
 *     MiInitializeDecayPfns
 *     MiInsertFreeZeroPage
 *     MiInsertInPageBlock
 *     MiPopulateFreeKernelShadowStackCacheEntries
 *     MiPruneCachedStackList
 *     MiQueuePageAccessLog
 *     MiReleasePageFileInfo
 *     MiRemoveNonIdealCachedStacks
 *     MiRemovePteTracker
 *     MiReplenishPageSlist
 *     MiReplenishTransitionPageHeatList
 *     MiRepurposeDecayNode
 *     MiStoreFreeWriteSupport
 *     MiStoreModifiedWriteComplete
 *     MiZeroPageCalibrateDpc
 *     MmAccessFault
 *     MmDeleteKernelStack
 *     NtCreateEvent
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObDeleteCapturedInsertInfo
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObpFreeObject
 *     ObpFreeObjectNameBuffer
 *     ObpInitStackAndObjectTables
 *     ObpProcessPushStackInfoList
 *     ObpPushRefDerefInfoNoLock
 *     ObReferenceObjectByNameEx
 *     PfFbBufferListAllocate
 *     PfFbBufferListInsertInFree
 *     PfFbLogEntryComplete
 *     PfFbLogEntryReserve
 *     PfLogEvent
 *     PfpReturnAccessBuffer
 *     PfTFullEventListAdd
 *     PopInvokeStateHandlerTargetProcessor
 *     PopInvokeSystemStateHandler
 *     PspExitThread
 *     RtlpGetRegistryHandle
 *     RtlpHpVsContextFree
 *     RtlpLookasideFree
 *     RtlStdReleaseStackTrace
 *     SmHwAcceleratorPartitionMgrFreeDescriptor
 *     VfAfterCallDriver
 *     VfHandlePoolAlloc
 *     VfPoolDelayFreeIfPossible
 *     ViFreeTrackedPool
 *     ViGrowPoolAllocation
 *     WdipSemFastFree
 *     WheapInitializeEventing
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __stdcall RtlpInterlockedPushEntrySList(PSLIST_HEADER ListHead, PSLIST_ENTRY ListEntry)
{
  _SLIST_HEADER v5; // rax
  _SLIST_ENTRY *Region; // r8
  signed __int64 v7; // rbx
  _SLIST_HEADER v8; // rt0
  unsigned __int8 v9; // tt

  _m_prefetchw(ListHead);
  v5 = *ListHead;
  do
  {
    Region = (_SLIST_ENTRY *)v5.Region;
    LOBYTE(Region) = *((_BYTE *)&v5.HeaderX64 + 8) & 0xF0;
    ListEntry->Next = Region;
    v7 = v5.Alignment + 0x20000;
    LOWORD(v7) = LOWORD(v5.Alignment) + 1;
    v8 = v5;
    v9 = _InterlockedCompareExchange128(
           (volatile signed __int64 *)ListHead,
           (signed __int64)ListEntry,
           v7,
           (signed __int64 *)&v8);
    v5 = v8;
  }
  while ( !v9 );
  return Region;
}
