/*
 * XREFs of ExAcquireFastMutex
 * Callers:
 *     CcAcquireBcbLockAndVacbLock
 *     CcAcquireByteRangeForWrite
 *     CcDeleteMbcb
 *     CcGetDirtyPagesHelper
 *     CcGetFlushedValidData
 *     CcGetLsnForFileObject
 *     CcGetVacbMiss
 *     CcPinFileData
 *     CcPrepareMdlWrite
 *     CcRepinBcb
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 *     CcUnpinFileDataEx
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     CcZeroEndOfLastPage
 *     CmpAddStringToMapping
 *     CmpDelayCloseWorker
 *     CmpDelayFreeCmRm
 *     CmpDelayFreeRMWorker
 *     CmpGetMappingHiveForString
 *     CmpRemoveFromDelayedClose
 *     CmpVERemoveHiveFromSIDMappingTable
 *     DbgkClearProcessDebugObject
 *     DbgkCopyProcessDebugPort
 *     DbgkOpenProcessDebugPort
 *     DbgkpCloseObject
 *     DbgkpMarkProcessPeb
 *     DbgkpQueueMessage
 *     DbgkpSetProcessDebugObject
 *     DifExAcquireFastMutexWrapper
 *     DifKeAcquireGuardedMutexWrapper
 *     EtwpReleaseProviderTraitsReference
 *     EtwpSetProviderTraitsCommon
 *     ExpGetNextProcessThread
 *     ExpUpdateDebugInfo
 *     ExSwapinWorkerThreads
 *     FsRtlAddLargeMcbEntry
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlDeleteKeyFromTunnelCache
 *     FsRtlFindInTunnelCacheEx
 *     FsRtlGetNextLargeMcbEntry
 *     FsRtlInsertPerStreamContext
 *     FsRtlLookupLargeMcbEntry
 *     FsRtlLookupLastLargeMcbEntry
 *     FsRtlLookupLastLargeMcbEntryAndIndex
 *     FsRtlLookupPerStreamContextInternal
 *     FsRtlNumberOfRunsInLargeMcb
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpCancelWaitingIrp
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlpWaitOnIrp
 *     FsRtlRemoveLargeMcbEntry
 *     FsRtlRemovePerStreamContext
 *     FsRtlResetLargeMcb
 *     FsRtlSplitLargeMcb
 *     FsRtlTeardownPerStreamContexts
 *     FsRtlTruncateLargeMcb
 *     HalAcpiGetTableDispatch
 *     HalMatchAcpiOemId
 *     HalMatchAcpiOemTableId
 *     HalpAcpiGetAllTables
 *     HalpAcpiGetFacsMapping
 *     HalpAcpiGetTable
 *     HalpIrtAllocateDeviceAperture
 *     HalpIrtAllocateIndex
 *     HalpIrtExtendApertureRange
 *     HalpIrtExtendRemappingRange
 *     HalpIrtFreeIndex
 *     HalpIrtReleaseDeviceAperture
 *     IoGetDeviceProperty
 *     IoInvalidateBusRelationsWorker
 *     IopCleanupFileObjectIosbRange
 *     IopDestroyDeviceNode
 *     IopLegacyResourceAllocation
 *     IopReleaseResources
 *     IopSetFileObjectIosbRange
 *     IoRegisterPlugPlayNotification
 *     KeAllocateKernelHiberSwapShadowStacks
 *     KeConfigureDynamicMemory
 *     KeRegisterProcessorChangeCallback
 *     KeSynchronizeWithDynamicProcessors
 *     KiOpPatchCode
 *     NtDebugContinue
 *     NtQueryInformationProcess
 *     NtSetInformationDebugObject
 *     NtWaitForDebugEvent
 *     PfGetCompletedTrace
 *     PfSnEndTrace
 *     PfSnGetCompletedTrace
 *     PfSnTracingStateExWorkerRoutine
 *     PfTCleanup
 *     PfTInitialize
 *     PfTStart
 *     PfTTraceListAdd
 *     PiCMGetRelatedDeviceInstance
 *     PiControlGetSetDeviceStatus
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqObjectManagerHandleObjectEvent
 *     PiDqObjectManagerMakeInconsistent
 *     PiDqObjectManagerServiceActionQueue
 *     PiDqObjectManagerUnregisterQuery
 *     PiGetRelatedDevice
 *     PipKsrNotifyDrivers
 *     PiQueryResourceRequirements
 *     PiRegisterKernelSoftRestartNotification
 *     PiUEventBroadcastEventWorker
 *     PiUEventDereferenceEventEntry
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventHandleGetEvent
 *     PiUEventHandleRegistration
 *     PiUEventHandleUnregisterClient
 *     PiUEventHandleVetoEvent
 *     PiUEventNotifyClient
 *     PiUEventNotifyClientPendingEvent
 *     PiUEventNotifyDeviceInstanceChange
 *     PiUEventNotifyDeviceInstancePropertyChange
 *     PiUEventNotifyDeviceInterfaceChange
 *     PiUEventNotifyTargetDeviceChange
 *     PiUEventNotifyUserMode
 *     PiUEventProcessEventWorker
 *     PiUEventQueueBroadcastEventEntry
 *     PiUEventReferenceEventEntry
 *     PiUpdateDeviceResourceLists
 *     PnpAcquirePowerRelationsQueueLock
 *     PnpBuildCmResourceLists
 *     PnpBusTypeGuidGet
 *     PnpBusTypeGuidGetIndex
 *     PnpCleanupDeviceRegistryValues
 *     PnpDeferNotification
 *     PnpDeviceEventWorker
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpDisableUserModeNotifications
 *     PnpFreeDeviceInstancePath
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpInsertEventInQueue
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpOrphanNotification
 *     PnpProcessAssignResources
 *     PnpProcessCompletedEject
 *     PnpProcessDeferredRegistrations
 *     PnpProfileUpdateHardwareProfile
 *     PnpRemoveEventFromQueue
 *     PnpRestartDeviceNode
 *     PnpUnregisterPlugPlayNotification
 *     PoDisableSleepStates
 *     PopCallPowerSettingCallback
 *     PopCreateDynamicIrpWorker
 *     PopDeferDoze
 *     PopDispatchNotificationsToList
 *     PopDispatchPowerSettingCallbacks
 *     PopFlushVolumes
 *     PopFlushVolumeWorker
 *     PopFreeSessionState
 *     PopGetPowerSettingValue
 *     PopGetSettingNotificationName
 *     PopGetSettingValue
 *     PopGracefulShutdown
 *     PopInitilizeAcDcSettings
 *     PopIrpWorker
 *     PopIrpWorkerControl
 *     PopLogDisabledSleepReason
 *     PopQueryPowerSettingUlong
 *     PopRequestShutdownWait
 *     PopRundownPowerSettings
 *     PopRunMaximumIrpWorkers
 *     PopRunNormalIrpWorkers
 *     PopScanIdleList
 *     PopSetPowerSettingValue
 *     PoQueueShutdownWorkItem
 *     PoReenableSleepStates
 *     PoRegisterPowerSettingCallback
 *     PoRunDownDeviceObject
 *     PoUnregisterPowerSettingCallback
 *     PoVolumeDevice
 *     PpDevNodeRemoveFromTree
 *     PpProfileCancelHardwareProfileTransition
 *     PpProfileCancelTransitioningDock
 *     PpProfileCommitTransitioningDock
 *     PpProfileIncludeInHardwareProfileTransition
 *     PpProfileQueryHardwareProfileChange
 *     RawCleanup
 *     RawClose
 *     RawCompletionRoutine
 *     RawCreate
 *     RawDispatch
 *     RawInitiateDeleteVolume
 *     RawMountVolume
 *     RawReadWriteDeviceControl
 *     RawScanDeletedList
 *     RawUserFsCtrl
 *     RawVerifyVolume
 *     RtlpTraceDatabaseAcquireLock
 *     WheaCrashDumpInitializationComplete
 *     WheapCreateLiveDumpFromPreviousSession
 *     WheapReportDeferredLiveDumps
 *     WheapSaveRecordForLiveDump
 * Callees:
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __stdcall ExAcquireFastMutex(PKGUARDED_MUTEX Mutex)
{
  struct AutoBoost::_AB_THREAD_ENTRY *v2; // rdx
  __int64 v3; // rdi
  unsigned __int8 CurrentIrql; // si
  int v5; // r14d
  AutoBoost *v6; // rbp
  int v7; // r15d
  signed __int32 Count; // eax
  signed __int32 v9; // ett
  signed __int32 v10; // ett

  v3 = KeAbPreAcquire((struct _KTHREAD *)Mutex, 0LL);
  CurrentIrql = KeGetCurrentIrql();
  v5 = 1;
  if ( CurrentIrql != 1 )
  {
    __writecr8(1uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
  }
  if ( !_interlockedbittestandreset(&Mutex->Count, 0) )
  {
    v6 = (AutoBoost *)v3;
    v7 = 4;
    ++Mutex->Contention;
    while ( 1 )
    {
      Count = Mutex->Count;
      do
      {
        while ( (Count & 1) != 0 )
        {
          v10 = Count;
          Count = _InterlockedCompareExchange(&Mutex->Count, v5 ^ Count, Count);
          if ( v10 == Count )
          {
            goto LABEL_15;
          }
        }
        v9 = Count;
        Count = _InterlockedCompareExchange(&Mutex->Count, v7 + Count, Count);
      }
      while ( v9 != Count );
      if ( v6 )
      {
        KeAbPreWait(v6, v2);
      }
      KeWaitForSingleObject(&Mutex->Event, WrFastMutex, 0, 0, 0LL);
      _m_prefetchw(Mutex);
      v5 = 3;
      v7 = 2;
      if ( v6 )
      {
        v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)Mutex, v6);
      }
    }
  }
LABEL_15:
  if ( v3 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v3 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v3 + 10) = 1;
    }
  }
  Mutex->Owner = KeGetCurrentThread();
  Mutex->OldIrql = CurrentIrql;
}
