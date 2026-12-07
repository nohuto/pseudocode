/*
 * XREFs of KeSetEvent
 * Callers:
 *     ?KeAbCrossThreadDeleteDpcRoutine@LegacyAutoBoost@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiFlushScbReferencesDpc@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressCtxQueueEntries@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_PF_QUEUE@@@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmCompressManagerCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStDirectReadComplete@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStHelperSendCommand@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SMKM_STORE_HELPER_COMMAND@@PEAU_SMKM_STORE_HELPER_PARAMS@@K@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 *     ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 *     ?SmWorkItemFreeResource@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@@Z
 *     ?TlgAggregateInternalFlushWorkItemRoutineKernelMode@@YAXPEAX@Z
 *     AlpcpCompleteDispatchMessage
 *     AlpcpSignal
 *     AlpcpSignalAndWait
 *     AlpcpTrackPortReferences
 *     AnFwpFadeAnimationTimer
 *     ArbArbiterHandler
 *     ArbBuildAssignmentOrdering
 *     CcAsyncLazywriteWorker
 *     CcAsyncLazywriteWorkerMulti
 *     CcCancelMmWaitForUninitializeCacheMap
 *     CcDeleteBcbs
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSharedCacheMap
 *     CcDereferencePartition
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcDrainDelayDeleteForPartitionExit
 *     CcFlushCacheOneRange
 *     CcFreeVirtualAddress
 *     CcInitializeCacheMapInternal
 *     CcMapAndCopyInToCache
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcPinFileData
 *     CcPostDeferredWrites
 *     CcPostWorkQueueAsyncLazywrite
 *     CcPostWorkQueueAsyncRead
 *     CcPrepareMdlWrite
 *     CcProcessDelayedDeletePVCM
 *     CcPurgeAndClearCacheSection
 *     CcReapPrivateVolumeCachemap
 *     CcUninitializeCacheMap
 *     CcUnpinFileDataEx
 *     CcWorkerThread
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     CmFcpWnfScmStateChangeNotificationCallback
 *     CMFSystemThreadRoutine
 *     CmLoadAppKey
 *     CmNotifyRunDown
 *     CmpCompleteFlushAndPurgeIrp
 *     CmpDeleteKeyObject
 *     CmpFinishSystemHivesLoad
 *     CmpGetVolumeClusterSizeCompletion
 *     CmpInitializeSystemHivesLoad
 *     CmpLazyFlushDpcRoutine
 *     CmpLoadHiveThread
 *     CmpPostApc
 *     CmpPostApcRunDown
 *     CmpPostNotify
 *     CmpSignalDeferredPosts
 *     CmpSignalUnloadEventArrayForHive
 *     CmpWaitForHiveMount
 *     CmpWakeWriteQueueWaiters
 *     CmSiSetEvent
 *     CmThawRegistry
 *     DbgkpCloseObject
 *     DbgkpLkmdSnapThreadApc
 *     DbgkpQueueMessage
 *     DbgkpSetProcessDebugObject
 *     DbgkpWakeTarget
 *     DbgkRegisterErrorPort
 *     DifKeSetEventWrapper
 *     EmpReleasePagingReference
 *     EtwInitialize
 *     EtwpApcPoolThunk
 *     EtwpCloseLogger
 *     EtwpCovSampCaptureBufferQueue
 *     EtwpCovSampCaptureCleanupLookasides
 *     EtwpCovSampCaptureContextSetPaused
 *     EtwpCovSampCaptureQueueBuffer
 *     EtwpCovSampCaptureQueueDpc
 *     EtwpCovSampCaptureRebalanceDpc
 *     EtwpCovSampCaptureWorkerThread
 *     EtwpCovSampContextAddSamples
 *     EtwpCovSampHashMakeRoomAndAcquireLock
 *     EtwpDisassociateConsumer
 *     EtwpFinalizePendingApc
 *     EtwpLogger
 *     EtwpLoggerDpc
 *     EtwpLogKernelEvent
 *     EtwpQueueApc
 *     EtwpQueueNotification
 *     EtwpRealtimeDisconnectAllConsumers
 *     EtwpRealtimeInjectEtwBuffer
 *     EtwpRealtimeUpdateConsumers
 *     EtwpReserveTraceBuffer
 *     EtwpShutdownConsumers
 *     EtwpStopLoggerInstance
 *     EtwpSynchronizeWithLogger
 *     EtwpThreadRundownApc
 *     EtwpTraceMessageVa
 *     EtwSendTraceBuffer
 *     ExfReleaseRundownProtection
 *     ExfTryToWakePushLock
 *     ExNotifyBootDeviceRemoval
 *     ExNotifyCallback
 *     ExNotifyWithProcessing
 *     ExpEnumerateCallback
 *     ExpPartitionCreatePool
 *     ExpPartitionCreateThreadIfNecessary
 *     ExpPartitionDestroy
 *     ExpReleaseRundownProtection
 *     ExpSetSwappingKernelApc
 *     ExpUnblockPushLock
 *     ExpWakePushLock
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfNotifySubscription
 *     ExpWorkerThread
 *     ExpWorkQueueManagerReaperTimer
 *     ExRegisterBootDevice
 *     ExReleaseRundownProtectionCacheAware
 *     ExReleaseRundownProtectionCacheAwareEx
 *     FsFilterCtrlFree
 *     FsRtlpOplockWaitCompleteRoutine
 *     FsRtlStackOverflowRead
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpDeleteSecondaryIcEntry
 *     HalpDynamicDeviceInterfaceNotification
 *     HalpGetDynamicDevicePointer
 *     HalpHandleMaskUnmaskSecondaryInterrupt
 *     HalpLoadSfsUpdateWorker
 *     HalpPiix4Detect
 *     HalpProcessSecondarySignalList
 *     HalpReleaseSecondaryIcEntryShared
 *     HvlQuerySetBootPagesInfo
 *     IoAcquireRemoveLockEx
 *     IoDisconnectInterrupt
 *     IopAcquireReleaseDispatcherLock
 *     IopCancelIrpsInCurrentThreadListApcRoutine
 *     IopCancelIrpsInCurrentThreadListSpecialApc
 *     IopCompleteIoRingEntry
 *     IopCompleteRequest
 *     IopConnectInterrupt
 *     IopConnectLinkTrackingPort
 *     IopCopyCompleteReadRequest
 *     IopDestroyActiveConnectBlock
 *     IopfCompleteRequest
 *     IopFreeBackpocketIrp
 *     IopFreeReserveIrp
 *     IopInitializeActiveConnectBlock
 *     IopInvalidateVolumesForDevice
 *     IopLoadUnloadDriver
 *     IopMcDereferenceMdl
 *     IopMountVolume
 *     IopReadFile
 *     IopSendMessageToTrackService
 *     IopTrackLink
 *     IopWarmEjectDevice
 *     IopWriteFile
 *     IopXxxControlFile
 *     IoReleaseRemoveLockEx
 *     IoVerifyVolume
 *     KdpTimeSlipWork
 *     KeBalanceSetManager
 *     KeRetryOutswapProcess
 *     KeUnstackDetachProcess
 *     KiBalanceSetManagerDeferredRoutine
 *     KiComputeDispatchInterruptCostDpcRoutine
 *     KiDecrementProcessStackCount
 *     KiDeferredBugcheckRecoveryWorker
 *     KiDetachProcess
 *     KiInswapAndReadyThread
 *     KiInSwapSingleProcess
 *     KiInvokeInterruptServiceRoutine
 *     KiPassiveIsrWatchdog
 *     KiProcessDisconnectList
 *     KiReadyOutSwappedThreads
 *     KiReleaseSecondaryPassiveConnectLock
 *     KiRequestProcessInSwap
 *     KiSignalWaitDisconnectLock
 *     KiSynchronizePassiveInterruptExecution
 *     KiUnstackDetachProcess
 *     LZNT1DecompressChunkWorkItem
 *     MiAllocateMappedWriterMdls
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiAttemptPageFileReductionApc
 *     MiBroadcastPeriodicEventToChildPartitions
 *     MiCheckControlArea
 *     MiCheckForControlAreaDeletion
 *     MiCommitPoolMemory
 *     MiComputeUnusedSegmentReduction
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyPage
 *     MiDecreaseAvailablePages
 *     MiDecrementCloneHeaderCount
 *     MiDecrementControlAreaCount
 *     MiDecrementVadsBeingDeleted
 *     MiDecrementZeroEngineThread
 *     MiDeletePartitionResources
 *     MiDistributeSystemCacheVaReductions
 *     MiFaultGetFileExtents
 *     MiFinishHardFault
 *     MiFinishHoldingDirtyFaults
 *     MiFinishPageFileExtension
 *     MiFinishResume
 *     MiFlushAllFilesystemPages
 *     MiFlushAllPagesWorker
 *     MiFlushAllStoreSwapPages
 *     MiFlushComplete
 *     MiFreeExcessSegments
 *     MiFreeOverlappedFlushEntry
 *     MiHandlePageFileSizeChanges
 *     MiHandleTransitionFault
 *     MiHotAddBootDeferredDescriptors
 *     MiIncreaseAvailablePages
 *     MiIncreaseCommitLimits
 *     MiIncrementZeroEngineThread
 *     MiInitializePagedPoolEvents
 *     MiInsertPageFileInList
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiInsertPageLockStandbyList
 *     MiInsertPagesInList
 *     MiInsertSecondaryListStandbyPage
 *     MiInsertUnusedSubsectionInternal
 *     MiInSwapStoreWorker
 *     MiIrpCompletionApcRoutine
 *     MiIssueHardFaultIo
 *     MiMarkMdlComplete
 *     MiMirrorComplete
 *     MiModifiedPageWriterExit
 *     MiModifiedWriterInitialize
 *     MiModifiedWriterPeriodicTick
 *     MiModifiedWriterShouldWrite
 *     MiObtainDynamicVa
 *     MiObtainFreePages
 *     MiPageNotZero
 *     MiPartitionPeriodicTick
 *     MiPartitionTrimmedEnough
 *     MiPfCompleteCoalescedIo
 *     MiPfExecuteReadList
 *     MiPfIssueCoalescedSupport
 *     MiPrivateFixup
 *     MiProbeUnlockPage
 *     MiProcessingPageExtendComplete
 *     MiQueueControlAreaDelete
 *     MiQueuePageAccessLog
 *     MiQueuePageFileExtension
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReadFromMemoryPagefile
 *     MiReadPagefilePage
 *     MiRecordLargePageCandidate
 *     MiReleaseCommitForResetPages
 *     MiReleaseNonPagedResources
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReplenishSlabAllocatorWorker
 *     MiResolveTransitionFault
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiScheduleZeroPageThreads
 *     MiSegmentDereferenceWorker
 *     MiShutdownSystem
 *     MiSignalCommitSignals
 *     MiSignalNewAcceleratorsAvailable
 *     MiSignalNonPagedPoolWatchers
 *     MiSignalPartitionTrimThreads
 *     MiStartZeroEngineThreads
 *     MiStoreContractVirtualPagefileApc
 *     MiStoreDecrementOutstandingWrites
 *     MiStoreDeletePartition
 *     MiStoreEvictThread
 *     MiStoreExtendVirtualPagefile
 *     MiStoreRundownWritesApc
 *     MiStoreUpdateMemoryConditions
 *     MiStoreWriteModifiedPagePrepare
 *     MiSyncCommitSignals
 *     MiTrimUnusedPageFileRegionsApc
 *     MiUpdateAvailableEventsAtDpc
 *     MiUpdateCommitCounts
 *     MiUpdateLargePageCandidateValue
 *     MiUpdateSlabTypeAvailablePages
 *     MiWakeAllZeroConductors
 *     MiWakeBackgroundZeroAffinityConductors
 *     MiWakeCommitRequest
 *     MiWakeFileOnlyReaper
 *     MiWakeMappedPageWriter
 *     MiWakeModifiedPageWriter
 *     MiWriteComplete
 *     MiZeroAllPageFiles
 *     MiZeroEngineSetOptimalCount
 *     MiZeroPageFile
 *     MiZeroPageThread
 *     MmFlushSection
 *     MmManagePartitionSetMemoryThresholds
 *     MmResourcesAvailable
 *     MmStoreFlushOutstandingEvictions
 *     MmStoreRegister
 *     MUIRegistrySystemRoutine
 *     NtAlpcSendWaitReceivePort
 *     NtCopyFileChunk
 *     NtDebugContinue
 *     NtLockFile
 *     NtNotifyChangeSession
 *     NtSetEventEx
 *     NtSignalAndWaitForSingleObject
 *     NtWaitForWorkViaWorkerFactory
 *     PfFileInfoNotify
 *     PfGenerateTrace
 *     PfGetCompletedTrace
 *     PfpEventHandleFullBuffer
 *     PfpParametersWatcher
 *     PfpPartitionIterate
 *     PfpReturnAccessBuffer
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxScenarioSet
 *     PfpScenCtxWaiterTimedOut
 *     PfSnEndTrace
 *     PfSnTracingStateExWorkerRoutine
 *     PfTCleanup
 *     PfTLoggingWorker
 *     PfTReplaceCurrentBuffer
 *     PfTTraceListAdd
 *     Phase1Initialization
 *     PiDrvDbLoadNodeWorkerCallback
 *     PiUEventDereferenceEventEntry
 *     PiUEventHandleVetoEvent
 *     PnpCompleteDeviceEvent
 *     PnpCompleteSystemStartProcess
 *     PnpDeviceActionWorker
 *     PnpDeviceEventWorker
 *     PnpDiagnosticCompletionRoutine
 *     PnpRemoveDeviceActionRequests
 *     PnpReplacePartitionUnit
 *     PnprInitiateReplaceOperation
 *     PnprQuiesce
 *     PnprQuiesceWorker
 *     PnpShutdownDevices
 *     PnpUnlockDeviceActionQueue
 *     PnpUnlockMountableDevice
 *     PopBatteryIrpComplete
 *     PopBatteryReadTag
 *     PopBatteryWakeDpc
 *     PopBsdFlush
 *     PopBuildDeviceNotifyListWatchdog
 *     PopCheckPowerSourceAfterRtcWakeCancel
 *     PopCheckPowerSourceAfterRtcWakeTimerWorker
 *     PopCompleteAction
 *     PopCompleteNotifyTransitionCommon
 *     PopDeviceIdleCompletion
 *     PopEndMirroring
 *     PopFanWorker
 *     PopFlushVolumeWorker
 *     PopFxAcpiForwardPepWorkRequest
 *     PopFxActivateComponentWorker
 *     PopFxCompleteComponentActivation
 *     PopFxCompleteComponentPerfState
 *     PopFxComponentWork
 *     PopFxDereferenceDevice
 *     PopFxFindAndReferenceAcpiDevice
 *     PopFxReferenceDevice
 *     PopFxReleasePowerIrp
 *     PopFxTryReferenceDevice
 *     PopFxUnregisterDevice
 *     PopFxUnregisterDeviceOrWait
 *     PopFxUpdateVetoMaskWork
 *     PopGracefulShutdown
 *     PopHandleWakeSources
 *     PopIdleWakeDelayedWakeSourceReferencer
 *     PopIrpWorker
 *     PopPepCompleteComponentIdleStateChangeActivity
 *     PopPepStartDeviceUnregisterActivity
 *     PopPepUpdateConstraints
 *     PopPowerAdapterIrpComplete
 *     PopPowerAggregatorDozeTimerDisarm
 *     PopPowerAggregatorDozeTimerWorker
 *     PopPowerAggregatorSystemTransitionEnterStateHandler
 *     PopPowerLimitUpdatePendingEvents
 *     PopPowerRequestCallbackWorker
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopPropogateCoolingChange
 *     PopQueueDirectedDripsWork
 *     PopQueueTargetDpc
 *     PopReleaseTransitionLock
 *     PopSystemIdleWorker
 *     PopThermalWorker
 *     PopTransitionSystemPowerStateEx
 *     PopTransitionToSleep
 *     PopUnregisterPowerSettingCallback
 *     PopUpdateWatchdogNoWorkersEvent
 *     PopUserPresentSet
 *     PopUserPresentSetWorker
 *     PpmReleaseLock
 *     PsDispatchIumService
 *     PsIsVsmEnclaveTerminated
 *     PspCriticalProcessDeathInfoCollectApc
 *     PspDeferredWorkerRoutine
 *     PspDeleteServerSiloGlobals
 *     PspDereferenceSessionFinal
 *     PspEvaluateAndNotifyEmptyJob
 *     PspReleaseEnclaveThread
 *     PspSetVmProcessorHostProcessWorkerRoutine
 *     PsSetSessionObjectIoEvent
 *     PsTerminateVsmEnclave
 *     RtlDecompressBufferLZNT1
 *     RtlDecompressFragmentLZNT1
 *     RtlpCtSelfSubscribe
 *     SbpVmbusNotificationHandler
 *     SepRmCallLsa
 *     SmAcquireReleaseCharges
 *     SmEvictComplete
 *     SmFpFree
 *     SmHwAcceleratorPartitionMgrWakeDescriptorWaiters
 *     SmKmStoreDeleteWhenEmptyWorker
 *     SmKmStoreHelperCommandProcess
 *     SmKmStoreHelperSendCommand
 *     SmKmStoreHelperWorker
 *     SmKmUnlockMdl
 *     SmpFlushStorePages
 *     SmProcessDeleteNotification
 *     SPCallServerHandleQueryPolicy
 *     SshpSessionManagerFlushControlEventBufferWorker
 *     sub_140C95040
 *     TtmiWriteEventToAllQueues
 *     TtmiWriteEventToSingleQueue
 *     VfPoolDelayFreeIfPossible
 *     ViFilterRemoveNotificationCompletion
 *     ViIrpSynchronousCompletionRoutine
 *     ViPendingQueuePassiveLevelCompletion
 *     WdtpBarkWorkerThread
 *     WheaLogInternalEvent
 *     WheapAddErrorSource
 *     WheapAttemptPhysicalPageOfflineWorker
 *     WheapProcessWaitingETWEvents
 *     WheapProcessWorkQueueItem
 *     WheaRegChangeNotifyCallback
 *     WmipProcessSynchronousEtw
 *     WmipQueueNotification
 *     WmipReleaseCollectionEnabled
 *     WmipUnreferenceRegEntry
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

LONG __stdcall KeSetEvent(PRKEVENT Event, KPRIORITY Increment, BOOLEAN Wait)
{
  KPRIORITY v4; // r15d
  int v6; // r12d
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // r14
  LONG SignalState; // esi
  LONG result; // eax
  LIST_ENTRY *p_WaitListHead; // rcx
  __int64 v12; // rax
  __int64 v13; // r13
  __int64 *v14; // rcx
  char v15; // cl
  LONG v16; // eax
  LONG v17; // eax
  LIST_ENTRY *Flink; // r12
  LIST_ENTRY *v19; // rcx
  __int64 v20; // rdx
  char v21; // al
  signed __int32 v22[8]; // [rsp+0h] [rbp-58h] BYREF

  v4 = Increment;
  if ( (Event->Header.Type & 0x7F) != 0 )
  {
    v6 = 0;
LABEL_3:
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(Increment) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, Increment);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    KiAcquireKobjectLockSafe(&Event->Header.Lock);
    SignalState = Event->Header.SignalState;
    if ( SignalState )
    {
      goto LABEL_8;
    }
    Event->Header.SignalState = 1;
    p_WaitListHead = &Event->Header.WaitListHead;
    if ( v6 )
    {
      Flink = p_WaitListHead->Flink;
      while ( Flink != p_WaitListHead )
      {
        v19 = Flink;
        v20 = (__int64)Flink;
        Flink = Flink->Flink;
        v21 = (char)v19[1].Flink;
        if ( v21 == 1 )
        {
          KiTryUnwaitThread((__int64)CurrentPrcb, v20, WORD1(v19[1].Flink), 0LL);
          p_WaitListHead = &Event->Header.WaitListHead;
        }
        else if ( v21 == 2 )
        {
          *(_BYTE *)(v20 + 17) = 5;
          KiInsertQueueInternal((__int64)v19[1].Blink, (_QWORD *)v20);
          p_WaitListHead = &Event->Header.WaitListHead;
        }
        else
        {
          if ( v21 == 4 )
          {
            *(_BYTE *)(v20 + 17) = 5;
            Event->Header.SignalState = 0;
            KiInsertQueueDpc((ULONG_PTR)v19[1].Blink, (__int64)Event, v20, 0LL, 0);
          }
          else
          {
            KiTryUnwaitThread((__int64)CurrentPrcb, v20, 256LL, 0LL);
          }
          p_WaitListHead = &Event->Header.WaitListHead;
        }
      }
      Event->Header.WaitListHead.Blink = p_WaitListHead;
      p_WaitListHead->Flink = p_WaitListHead;
LABEL_8:
      _InterlockedAnd(&Event->Header.Lock, 0xFFFFFF7F);
      KiExitDispatcher((__int64)CurrentPrcb, Wait != 0 ? (struct _KTHREAD *)3 : 0, 1, v4, CurrentIrql);
      return SignalState;
    }
    v12 = (__int64)p_WaitListHead->Flink;
    while ( 1 )
    {
      if ( (LIST_ENTRY *)v12 == p_WaitListHead )
      {
        goto LABEL_8;
      }
      v13 = *(_QWORD *)v12;
      if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 || (v14 = *(__int64 **)(v12 + 8), *v14 != v12) )
      {
        __fastfail(3u);
      }
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      v15 = *(_BYTE *)(v12 + 16);
      switch ( v15 )
      {
        case 1:
          if ( !KiTryUnwaitThread((__int64)CurrentPrcb, v12, *(unsigned __int16 *)(v12 + 18), 0LL) )
          {
            goto LABEL_18;
          }
          v16 = Event->Header.SignalState - 1;
          Event->Header.SignalState = v16;
          if ( !v16 )
          {
            goto LABEL_8;
          }
          v12 = v13;
          p_WaitListHead = &Event->Header.WaitListHead;
          break;
        case 2:
          *(_BYTE *)(v12 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v12 + 24), (_QWORD *)v12);
          v17 = Event->Header.SignalState - 1;
          Event->Header.SignalState = v17;
          if ( !v17 )
          {
            goto LABEL_8;
          }
          v12 = v13;
          p_WaitListHead = &Event->Header.WaitListHead;
          break;
        case 4:
          *(_BYTE *)(v12 + 17) = 5;
          Event->Header.SignalState = 0;
          KiInsertQueueDpc(*(_QWORD *)(v12 + 24), (__int64)Event, v12, 0LL, 0);
          v12 = v13;
          p_WaitListHead = &Event->Header.WaitListHead;
          break;
        default:
          KiTryUnwaitThread((__int64)CurrentPrcb, v12, 256LL, 0LL);
LABEL_18:
          v12 = v13;
          p_WaitListHead = &Event->Header.WaitListHead;
          break;
      }
    }
  }
  if ( Wait
    || Event->Header.SignalState != 1
    || (_InterlockedOr(v22, 0), result = Event->Header.SignalState, result != 1) )
  {
    v6 = 1;
    goto LABEL_3;
  }
  return result;
}
