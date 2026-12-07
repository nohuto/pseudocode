/*
 * XREFs of KeWaitForSingleObject
 * Callers:
 *     ?Control@NT_DISK@@UEAAJKPEAXK0K@Z
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ?KiFlushScbReferences@@YAXPEAU_KPRCB@@PEAU_KSCB@@@Z
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmPerformStoreMaintenance@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_MAINTENANCE_TYPE@@@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStHelperSendCommand@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SMKM_STORE_HELPER_COMMAND@@PEAU_SMKM_STORE_HELPER_PARAMS@@K@Z
 *     ?SmStoreContentsRundown@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     ?SmStWorkerThreadStartThread@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAXP6AX1@ZPEAPEAU_ETHREAD@@@Z
 *     AlpcpCompleteDeferSignalRequestAndWait
 *     AlpcpSignalAndWait
 *     AlpcpWaitForPortReferences
 *     AlpcpWaitForSingleObject
 *     AnFwFadeCompletion
 *     ArbArbiterHandler
 *     ArbBuildAssignmentOrdering
 *     CancelTimerCallbacksAndDeleteTimer
 *     CcCanIWrite
 *     CcDeletePartition
 *     CcDeleteSectionsForPartition
 *     CcInitializeCacheMapInternal
 *     CcPinFileData
 *     CcQueueLazyWriteScanThread
 *     CcSetValidData
 *     CcUnmapVacbArray
 *     CcWaitForCurrentLazyWriterActivityOnNode
 *     CcWaitForUninitializeCacheMap
 *     CcWriteBehind
 *     CcWriteBehindAsync
 *     CmCompleteRegistryInitialization
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     CmLoadAppKey
 *     CmpDoFileRead
 *     CmpDummyThreadRoutine
 *     CmpFileFlushAndPurge
 *     CmpFinishSystemHivesLoad
 *     CmpGetVolumeClusterSize
 *     CmpLazyWriteWorker
 *     CmpLoadHiveThread
 *     CmpLockRegistryFreezeAware
 *     CmpParseKey
 *     CmpWaitOnHiveWriteQueue
 *     CmSiWaitForSingleEvent
 *     DbgkpLkmdLaunchSnapApc
 *     DbgkpQueueMessage
 *     DbgkpSendErrorMessage
 *     DifKeWaitForSingleObjectWrapper
 *     EmPowerPagingEnabled
 *     EtwDereferenceSpinLockCounters
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAcquireLoggerContextByLoggerName
 *     EtwpCovSampCaptureContextStop
 *     EtwpCovSampCaptureFlush
 *     EtwpCrimsonProvEnableCallback
 *     EtwpDisableTraceProviders
 *     EtwpEnableDisableUMGL
 *     EtwpEnableMetaProviderGuid
 *     EtwpFixBootLoggers
 *     EtwpGetPmcProfileSource
 *     EtwpKsrCallback
 *     EtwpLogger
 *     EtwpSampledProfileRunDown
 *     EtwpSetPmcProfileSource
 *     EtwpStartLogger
 *     EtwpStartLoggerThread
 *     EtwpStartTrace
 *     EtwpStopTrace
 *     EtwpSynchronizeWithLogger
 *     EtwpTraceThreadRundownWithStack
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdateGlobalGroupMasks
 *     EtwpUpdatePerProcessTracing
 *     EtwReferenceSpinLockCounters
 *     EtwSetPerformanceTraceInformation
 *     ExAcquireFastMutex
 *     ExAcquireFastMutexUnsafe
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfWaitForRundownProtectionRelease
 *     ExpAcquireFastMutexContended
 *     ExpQueryPrmInterface
 *     ExpSendStopPageRequestsForPasidIoctl
 *     ExpUnblockPushLock
 *     ExpWaitForBootDevices
 *     ExpWaitForFastResource
 *     ExpWaitForResource
 *     ExpWorkQueueDestroy
 *     ExRegisterBootDevice
 *     ExSwapinWorkerThreads
 *     ExTimedWaitForUnblockPushLock
 *     ExUnregisterCallback
 *     ExWaitForRundownProtectionReleaseCacheAware
 *     FsFilterCtrlInit
 *     FsRtlAcquireEofLock
 *     FsRtlAcquireHeaderMutex
 *     FsRtlBalanceReads
 *     FsRtlCancellableWaitForMultipleObjects
 *     FsRtlCancellableWaitForSingleObject
 *     FsRtlDeregisterUncProvider
 *     FsRtlGetDirectImageOriginalBase
 *     FsRtlGetFileSize
 *     FsRtlGetSectorSizeInformation
 *     FsRtlGetVirtualDiskNestingLevel
 *     FsRtlIssueDeviceIoControl
 *     FsRtlIssueFileNotificationFsctl
 *     FsRtlKernelFsControlFile
 *     FsRtlpPostStackOverflow
 *     FsRtlpRegisterUncProvider
 *     FsRtlpWaitForIoAtEof
 *     FsRtlpWaitOnIrp
 *     FsRtlQueryCachedVdl
 *     FsRtlQueryInformationFile
 *     FsRtlQueryKernelEaFile
 *     FsRtlReleaseEofLock
 *     FsRtlReleaseFileForModWrite
 *     FsRtlSetFileSize
 *     FsRtlSetKernelEaFile
 *     FsRtlWaitForSmssEvent
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpAcquireSecondaryIcEntryExclusive
 *     HalpCallWakeAlarmDriver
 *     HalpDynamicDeviceInterfaceNotification
 *     HalpGetDynamicDevicePointer
 *     HalpLoadSfsUpdate
 *     HalpPutAcpiHacksInRegistry
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpQueryPccInterface
 *     HalpSetAcpiRealTimeClock
 *     IoCancelFileOpen
 *     IoCheckPagefileDisableReservations
 *     IoDisconnectInterrupt
 *     IopAcquireReleaseDispatcherLock
 *     IopAllocateBackpocketIrp
 *     IopAllocateBootResources
 *     IopAllocateReserveIrp
 *     IopCancelAlertedRequest
 *     IopCancelIrpsInThreadList
 *     IopCloseFile
 *     IopCompleteUnloadOrDelete
 *     IopConnectInterrupt
 *     IopCreateArcName
 *     IopCreateArcNamesCd
 *     IopDeleteFile
 *     IopDestroyActiveConnectBlock
 *     IopFilterResourceRequirementsCall
 *     IopFormatBootDevice
 *     IopFreeBandwidthContract
 *     IopGetBootDiskInformation
 *     IopGetFileInformation
 *     IopGetSetObjectId
 *     IopGetSetSecurityObject
 *     IopGetVolumeId
 *     IopHardErrorThread
 *     IopInitializeActiveConnectBlock
 *     IopInsertLegacyBusDeviceNode
 *     IopInvalidateVolumesForDevice
 *     IopIoRingWaitForCompletionEvent
 *     IopIssueSystemEnvironmentRequest
 *     IopLegacyResourceAllocation
 *     IopLoadDriverImage
 *     IopLoadFileSystemDriver
 *     IopMcWaitAndCleanupBufferEntry
 *     IopMountVolume
 *     IopParseDevice
 *     IopQueryXxxInformation
 *     IopSendMessageToTrackService
 *     IopSetRemoteLink
 *     IopShutdownBaseFileSystems
 *     IopStoreBootDriveLetter
 *     IopSynchronousApiServiceTail
 *     IopSynchronousCall
 *     IopUncacheInterfaceInformation
 *     IopUnloadDriver
 *     IopWaitForLockAlertable
 *     IopWaitForSynchronousIo
 *     IopWaitForSynchronousIoEvent
 *     IopWarmEjectDevice
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoReleaseRemoveLockAndWaitEx
 *     IoReplacePartitionUnit
 *     IoReportTargetDeviceChange
 *     IoSetInformation
 *     IoShutdownSystem
 *     IoSynchronousCallDriver
 *     IoVerifyVolume
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuidPath
 *     IovpUnloadDriver
 *     IoWMIAllocateInstanceIds
 *     IoWMIRegistrationControl
 *     IoWMISetNotificationCallback
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     KeBalanceSetManager
 *     KeSwapProcessOrStack
 *     KeWaitForMultipleObjects
 *     KiAcquireSecondaryPassiveConnectLock
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     KiInvokeInterruptServiceRoutine
 *     KiSchedulerApc
 *     KiSignalWaitDisconnectLock
 *     KiStallBugcheckThread
 *     KiSynchronizePassiveInterruptExecution
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 *     MiApplyCommitDelay
 *     MiAsyncSlabReplenish
 *     MiCheckHoldFaultForHotPatch
 *     MiContractWsSwapPageFileWorker
 *     MiDrainCrossPartitionUsage
 *     MiFileOnlyReaperWorker
 *     MiHotAddBootDeferredDescriptorsDiscardable
 *     MiInjectThreadForHotPatch
 *     MiInsertPageFileInList
 *     MiInSwapStore
 *     MiIssuePageExtendRequest
 *     MiIssueSynchronousFlush
 *     MiModifiedPageWriterExit
 *     MiPfCompleteCoalescedIo
 *     MiQueueSyncModifiedWriterApc
 *     MiReadImageHeaders
 *     MiReadPagefilePage
 *     MiRetryNonPagedAllocation
 *     MiStoreAttemptContractPageFile
 *     MiStoreDeletePartition
 *     MiStoreEvictThread
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUpdateExistingPageFile
 *     MiWaitForAsynchronousFlushes
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForInPageComplete
 *     MiZeroAllPageFiles
 *     MiZeroPageFileFirstPage
 *     MiZeroPageWrite
 *     MiZeroThreadEnterWaitState
 *     MmCleanProcessAddressSpace
 *     MmDuplicateMemory
 *     MmReleaseCommitForMemResetPages
 *     MmStoreFlushOutstandingEvictions
 *     NtGetMUIRegistryInfo
 *     NtInitiatePowerAction
 *     NtMapCMFModule
 *     NtNotifyChangeMultipleKeys
 *     NtNotifyChangeSession
 *     NtQueryInformationFile
 *     NtReleaseKeyedEvent
 *     NtSetInformationFile
 *     NtSetSystemPowerState
 *     NtSignalAndWaitForSingleObject
 *     NtStartProfile
 *     NtStopProfile
 *     NtWaitForDebugEvent
 *     NtWaitForKeyedEvent
 *     ObWaitForSingleObject
 *     PfpScenCtxPrefetchWait
 *     PfTCleanup
 *     Phase1InitializationDiscard
 *     PiCMDeviceAction
 *     PiControlGetSetDeviceStatus
 *     PiDrvDbLoadNode
 *     PiIrpQueryRemoveDevice
 *     PiPagePathSetState
 *     PipKsrDeferredHardwareInit
 *     PipSendGuestAssignedNotification
 *     PiQueueDeviceRequest
 *     PnpAllocateResources
 *     PnpDeviceCompletionQueueGetCompletedRequest
 *     PnpDeviceCompletionQueueRemoveCompletedRequest
 *     PnpDeviceEventWorker
 *     PnpLockDeviceActionQueue
 *     PnpLockMountableDevice
 *     PnpProcessRebalance
 *     PnpQueryInterface
 *     PnpQueueQueryAndRemoveEvent
 *     PnpReallocateResources
 *     PnpReplacePartitionUnit
 *     PnpRequestHwProfileChangeNotification
 *     PnprInitiateReplaceOperation
 *     PnprQuiesce
 *     PnprQuiesceWorker
 *     PnpSerializeBoot
 *     PnpShutdownDevices
 *     PnpStartDeviceNode
 *     PnpSynchronizeDeviceEventQueue
 *     PnpWaitForEmptyDeviceActionQueue
 *     PnpWaitForEmptyDeviceEventQueue
 *     PnpWaitForQuiescentDeviceActionQueue
 *     PnpWatchdogTimerPause
 *     PoGetIdleTimes
 *     PopAcquireTransitionLock
 *     PopBatteryRemove
 *     PopBatteryUpdateTestExempt
 *     PopBatteryWorker
 *     PopBsdFlush
 *     PopBuildDeviceNotifyList
 *     PopCheckPowerSourceAfterRtcWakeCancel
 *     PopClearHiberFileSignature
 *     PopCreateHiberFile
 *     PopDeactiveThermalRequest
 *     PopDirectedDripsAcquireTransitionLock
 *     PopDirectedDripsWorkerRoutine
 *     PopDisableCoolingExtension
 *     PopDisablePowerLimitExtension
 *     PopEndMirroring
 *     PopEtDeferredInitDxgContext
 *     PopExecuteOnTargetProcessors
 *     PopFanRemove
 *     PopFlushVolumes
 *     PopFreePowerLimitRequest
 *     PopFxActivateComponent
 *     PopFxActivateDevice
 *     PopFxIssueComponentPerfStateChanges
 *     PopFxNotifySxTransitionState
 *     PopFxProcessWorkPool
 *     PopFxUnregisterDevice
 *     PopFxUnregisterDeviceOrWait
 *     PopGetWakeSource
 *     PopGracefulShutdown
 *     PopHaltDeviceIdle
 *     PopIdleWakeNotifyModernStandbyExitWorker
 *     PopIgnoreBatteryStatusChange
 *     PopInitSystemSleeperThread
 *     PopIrpWorker
 *     PopIrpWorkerControl
 *     PopPepUnregisterDevice
 *     PopPepUpdateConstraints
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopPowerAdapterRemove
 *     PopPowerAggregatorDozeTimerDisarm
 *     PopPowerAggregatorNotifySuspendResume
 *     PopPowerAggregatorSystemTransitionExitStateHandler
 *     PopPowerRequestNotifyTtmSessionUninitialized
 *     PopReadPagesFromHiberFile
 *     PopResizeHiberFile
 *     PopRunMaximumIrpWorkers
 *     PopSanityCheckHiberFile
 *     PopSetSystemAwayMode
 *     PopSetWatchdog
 *     PopSleepDeviceList
 *     PopThermalZoneRemove
 *     PopTransitionSystemPowerStateEx
 *     PopTransitionToSleep
 *     PopWakeDeviceList
 *     PoUnregisterPowerSettingCallback
 *     PpmAcquireLock
 *     PpmCapturePerformanceDistribution
 *     PpmCheckPeriodicStart
 *     PpmTryAcquireLock
 *     PpProfileBeginHardwareProfileTransition
 *     PsCallEnclave
 *     PspCriticalProcessDeathInfoCollectScheduleApc
 *     PspExitLastThread
 *     PspGetContextThreadInternal
 *     PspIumFreePartitionState
 *     PspQueueDeferredWorkAndWait
 *     PspSetContextThreadInternal
 *     PspShutdownCsrProcess
 *     PspTeardownPartition
 *     PspUserThreadStartup
 *     PspWaitForUsermodeExit
 *     PsSetVmProcessorHostProcess
 *     PsTerminateVsmEnclave
 *     PsWaitForAllProcesses
 *     RawPerformDevIoCtrl
 *     RawQueryFileSystemInformation
 *     RawQueryFsSizeInfo
 *     RtlDecompressBufferLZNT1
 *     RtlDecompressFragmentLZNT1
 *     RtlpRtlpCtWaitForWnfQuiescentWorker
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     SbpWaitForVmbus
 *     SepRmCommandServerThread
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     SmKmStoreDeleteWhenEmpty
 *     SmKmStoreHelperCheckWaitCommand
 *     SmKmStoreHelperCleanup
 *     SmKmStoreHelperSendCommand
 *     SmKmStoreHelperWaitForCommand
 *     SmKmStoreHelperWorker
 *     SmpFpWaitForResource
 *     SmProcessStatsRequest
 *     SmStoreCompressionStop
 *     SmTerminateStoreProcess
 *     SPCallServerHandleQueryPolicy
 *     SPCallServerHandleWaitForDisplayWindow
 *     SshSessionManagerFlushBuffers
 *     sub_140729000
 *     sub_140792A50
 *     sub_140792D74
 *     VfDriverLock
 *     VfIrpSendSynchronousIrp
 *     VhdiMountVhdFile
 *     VhdVerifyBootDisk
 *     ViFilterDispatchPnp
 *     ViPendingCompleteAfterWait
 *     ViPendingWorkerThread
 *     ViPoolDelayFreeTrimThreadRoutine
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 *     VslpEnterIumSecureMode
 *     WdtpCancelTimer
 *     WheaAttemptClearPoison
 *     WheaAttemptPhysicalPageOffline
 *     WheaLogInternalEvent
 *     WheapAddErrorSource
 *     WheapProcessWaitingETWEvents
 *     WheapProcessWorkQueueItem
 *     WheaRegChangeNotifyCallback
 *     WmipAddDataSource
 *     WmipAddMofResource
 *     WmipAllocRegEntry
 *     WmipBuildTraceDeviceList
 *     WmipDeleteMethod
 *     WmipDereferenceEvent
 *     WmipDeregisterDevice
 *     WmipDeregisterRegEntry
 *     WmipDetermineInstanceBaseIndex
 *     WmipDisableCollectionForRemovedGuid
 *     WmipDisableCollectOrEvent
 *     WmipDSCleanup
 *     WmipEnableCollectionForNewGuid
 *     WmipEnableCollectOrEvent
 *     WmipEnumerateGuids
 *     WmipEnumerateMofResources
 *     WmipFindGEByGuid
 *     WmipFindISinGEbyName
 *     WmipFindMRByNames
 *     WmipFindRegEntryByDevice
 *     WmipFindRegEntryByProviderId
 *     WmipForwardWmiIrp
 *     WmipGetGuidObjectInstanceInfo
 *     WmipGetSysIds
 *     WmipIncludeStaticNames
 *     WmipIsQuerySetGuid
 *     WmipLegacyEtwCallback
 *     WmipLegacyEtwWorker
 *     WmipOpenBlock
 *     WmipPrepareForWnodeAD
 *     WmipPrepareWnodeSI
 *     WmipProcessEvent
 *     WmipProcessLegacyEtwRegister
 *     WmipProcessLegacyEtwUnregister
 *     WmipProcessSynchronousEtw
 *     WmipQueryGuidInfo
 *     WmipQueueRegWork
 *     WmipReceiveNotifications
 *     WmipRegisterDevice
 *     WmipRegistrationWorker
 *     WmipSendEnableDisableRequest
 *     WmipSendWmiIrpToTraceDeviceList
 *     WmipSetTraceNotify
 *     WmipUnreferenceEntry
 *     WmipUpdateDataSource
 *     WmipUpdateDeviceStackSize
 *     WmipWaitForCollectionEnabled
 *     WmiQueryTraceProviderCount
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     HvlNotifyLongSpinWait
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCheckWaitNext
 *     KiCommitThreadWait
 *     KiDeliverApc
 *     KiFastExitThreadWait
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPerformWaitDeferredWork
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSatisfyThreadWait
 *     KiWaitSatisfyMutant
 *     KiWaitSatisfyOther
 *     RtlRaiseStatus
 */

NTSTATUS __stdcall KeWaitForSingleObject(
        PVOID Object,
        KWAIT_REASON WaitReason,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout)
{
  struct _KTHREAD *CurrentThread; // rdi
  char v6; // al
  volatile unsigned __int8 *v7; // rdx
  char v8; // r12
  unsigned __int64 WaitIrql; // r15
  BOOLEAN v10; // r14
  unsigned int v11; // eax
  unsigned int v12; // esi
  unsigned __int8 CurrentIrql; // cl
  $D206242098853AAB1DDE062E13479885 *v14; // r12
  AutoBoost *v15; // r13
  NTSTATUS v16; // esi
  int v17; // eax
  __int64 v18; // rdx
  int Alerted; // eax
  struct _KPRCB *CurrentPrcb; // r15
  struct AutoBoost::_AB_THREAD_ENTRY *v21; // rdx
  int v22; // ecx
  bool v23; // r8
  int v24; // esi
  unsigned __int64 v25; // rcx
  PVOID *v26; // rax
  __int64 ThreadTimerDelay; // rax
  ULONG_PTR v29; // rdx
  struct _KLOCK_ENTRIES *v30; // r9
  unsigned __int64 v31; // r9
  unsigned __int8 v32; // si
  unsigned __int64 v33; // rax
  bool v34; // [rsp+30h] [rbp-38h]
  char v35; // [rsp+34h] [rbp-34h]
  int v36; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v37; // [rsp+3Ch] [rbp-2Ch]
  AutoBoost *v38; // [rsp+40h] [rbp-28h]
  unsigned __int64 v39; // [rsp+48h] [rbp-20h] BYREF
  struct _SINGLE_LIST_ENTRY v40; // [rsp+50h] [rbp-18h] BYREF
  __int64 v41; // [rsp+58h] [rbp-10h] BYREF
  unsigned __int8 v43; // [rsp+B8h] [rbp+50h]
  unsigned int v44; // [rsp+C0h] [rbp+58h] BYREF
  BOOLEAN v45; // [rsp+C8h] [rbp+60h]

  v45 = Alertable;
  LOBYTE(v44) = WaitMode;
  v43 = WaitReason;
  v41 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v39 = 0LL;
  v36 = 0;
  v34 = 0;
  v38 = 0LL;
  v6 = KiCheckWaitNext((__int64)CurrentThread, (__int64)Timeout, 0, &v39, &v36);
  v8 = v44;
  v37 = (char)v44;
  v35 = v6;
  while ( 1 )
  {
    WaitIrql = CurrentThread->WaitIrql;
    v10 = v45;
    v40.Next = 0LL;
    while ( 1 )
    {
      v11 = CurrentThread->MiscFlags & 0xFFFFFFEF;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = v8;
      CurrentThread->MiscFlags = v11;
      if ( v10 )
      {
        CurrentThread->MiscFlags = v11 | 0x10;
      }
      v12 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v12 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v12);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      v8 = v44;
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)WaitIrql )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        LOBYTE(v7) = 1;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
      }
      __writecr8(1uLL);
      KiDeliverApc(0, 0LL, 0LL);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v7) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v7);
      }
      CurrentThread->WaitIrql = 0;
    }
    v14 = &CurrentThread->320;
    v15 = v38;
    if ( v10 )
    {
      Alerted = CurrentThread->Alerted;
      if ( _bittest(&Alerted, v37) )
      {
        Alerted &= ~(1 << v37);
      }
      else
      {
        if ( (_BYTE)v44
          && (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink != &CurrentThread->ApcStateFill[16] )
        {
          CurrentThread->ApcState.UserApcPendingAll |= 2u;
          v16 = STATUS_USER_APC;
LABEL_31:
          if ( v16 )
          {
            goto LABEL_25;
          }
          goto LABEL_32;
        }
        if ( (Alerted & 1) == 0 )
        {
          v16 = 0;
          goto LABEL_31;
        }
        LOBYTE(Alerted) = Alerted & 0xFE;
      }
      CurrentThread->Alerted = Alerted;
      v16 = STATUS_ALERTED;
      goto LABEL_31;
    }
    if ( (CurrentThread->ApcState.UserApcPendingAll & 2) != 0 && (_BYTE)v44 )
    {
      v16 = STATUS_USER_APC;
LABEL_25:
      v40.Next = 0LL;
      v17 = KiPerformWaitDeferredWork((ULONG_PTR)CurrentThread, v35, 1, &v40);
      CurrentThread->ThreadLock = 0LL;
      if ( v17 )
      {
        KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v40, WaitIrql);
      }
      else
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v18) = WaitIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
        }
        __writecr8(WaitIrql);
      }
      return v16;
    }
LABEL_32:
    CurrentThread->WaitBlockFill6[68] = 5;
    v16 = 0;
    CurrentThread->WaitReason = v43;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    CurrentThread->ThreadLock = 0LL;
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentThread->WaitBlock[0].WaitType = 1;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 0;
    CurrentThread->WaitBlock[0].Object = Object;
    KiAcquireKobjectLockSafe((volatile signed __int32 *)Object);
    v22 = *((_DWORD *)Object + 1);
    if ( (*(_BYTE *)Object & 0x7F) == 2 )
    {
      break;
    }
    if ( v22 > 0 )
    {
      KiWaitSatisfyOther((__int64)Object);
LABEL_49:
      _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
      KiFastExitThreadWait(CurrentPrcb, (ULONG_PTR)CurrentThread, v35);
      return v16;
    }
    v23 = v34;
LABEL_35:
    v24 = v36;
    v25 = v39;
    if ( v36 == 2 )
    {
      v21 = (struct AutoBoost::_AB_THREAD_ENTRY *)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                 - CurrentThread->RelativeTimerBias
                                                 - SharedUserData.InterruptTimeBias);
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !CurrentThread->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v25 = ThreadTimerDelay + v39;
      }
    }
    else
    {
      if ( !v36 )
      {
        goto LABEL_40;
      }
      if ( !v39 )
      {
        goto LABEL_60;
      }
      v21 = *(struct AutoBoost::_AB_THREAD_ENTRY **)&SharedUserData.SystemTime.LowPart;
    }
    if ( (unsigned __int64)v21 > v25 )
    {
LABEL_60:
      v16 = STATUS_TIMEOUT;
      goto LABEL_49;
    }
LABEL_40:
    v26 = (PVOID *)*((_QWORD *)Object + 2);
    if ( *v26 != (char *)Object + 8 )
    {
      __fastfail(3u);
    }
    v14->WaitBlock[0].WaitListEntry.Flink = (struct _LIST_ENTRY *)((char *)Object + 8);
    CurrentThread->WaitBlock[0].WaitListEntry.Blink = (struct _LIST_ENTRY *)v26;
    *v26 = v14;
    *((_QWORD *)Object + 2) = v14;
    _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
    CurrentThread->WaitBlockCount = 1;
    if ( v23 )
    {
      v15 = (AutoBoost *)KeAbPreAcquire((__int64)Object, 0LL, 0LL, 0LL);
      v38 = v15;
    }
    if ( v15 )
    {
      KeAbPreWait(v15, v21);
    }
    v16 = KiCommitThreadWait(
            (ULONG_PTR)CurrentThread,
            (__int64 *)&CurrentThread->320,
            v24,
            v39,
            v35,
            (void *volatile *)&v41);
    if ( !v15 )
    {
      goto LABEL_77;
    }
    v33 = KeAbPreAcquire((__int64)Object, (__int64)v15, 0LL, v30);
    if ( (v16 & 0xFFFFFF7F) != 0 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)Object, v33);
      v38 = 0LL;
LABEL_77:
      v31 = 2LL;
      goto LABEL_78;
    }
    v38 = (AutoBoost *)v33;
    v31 = 2LL;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v7) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v33 + 33), v7, 1);
    }
    else
    {
      *(_BYTE *)(v33 + 10) = 1;
    }
LABEL_78:
    CurrentThread->AbWaitObject = 0LL;
    if ( v16 != STATUS_KERNEL_APC )
    {
      return v16;
    }
    v35 = 0;
    v32 = KeGetCurrentIrql();
    if ( v32 != (_BYTE)v31 )
    {
      __writecr8(v31);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = v31;
      KiRaiseIrqlProcessIrqlFlags(v32, (int)v7);
    }
    v8 = v44;
    CurrentThread->WaitIrql = v32;
  }
  if ( v22 <= 0 )
  {
    v23 = (*((_BYTE *)Object + 48) & 2) != 0;
    v34 = v23;
    if ( CurrentThread != *((struct _KTHREAD **)Object + 5) || *((_BYTE *)Object + 2) != CurrentPrcb->DpcRoutineActive )
    {
      goto LABEL_35;
    }
  }
  if ( v22 == 0x80000000 )
  {
    _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
    KiFastExitThreadWait(CurrentPrcb, (ULONG_PTR)CurrentThread, v35);
    RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
  }
  *((_DWORD *)Object + 1) = v22 - 1;
  if ( v22 != 1 )
  {
    goto LABEL_49;
  }
  CurrentThread->WaitStatus = 0LL;
  v44 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v44);
    }
    while ( CurrentThread->ThreadLock );
  }
  KiWaitSatisfyMutant((int *)Object, (__int64)CurrentThread, (__int64)CurrentPrcb);
  _InterlockedAnd((volatile signed __int32 *)Object, 0xFFFFFF7F);
  return KiSatisfyThreadWait(CurrentPrcb, v29, v35, (__int64 *)&CurrentThread->320, 0);
}
