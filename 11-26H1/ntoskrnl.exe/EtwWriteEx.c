/*
 * XREFs of EtwWriteEx
 * Callers:
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StEmptyStore@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@K@Z
 *     _tlgWriteAgg
 *     _tlgWriteEx_EtwWriteEx
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     BapdpRecordIumStatus
 *     BapdWriteEtwEvents
 *     DbgkpLkmdSqmIncrementDword
 *     EtwpLogMemInfo
 *     EtwpLogMemNodeInfo
 *     EtwpNetProvTraceNetwork
 *     EtwpPsProvTraceImage
 *     EtwpPsProvTracePriority
 *     EtwpTiFillVadEventWrite
 *     EtwpTimLogMitigationForProcess
 *     EtwpTiVadQueryEventWrite
 *     EtwpTraceBootSystemTime
 *     EtwpTraceFileIo
 *     EtwpTraceFileName
 *     EtwpTraceLostEvent
 *     EtwpTraceLostSystemEvent
 *     EtwpTraceLostWppEvent
 *     EtwpTraceSystemInitialization
 *     EtwTimLogBlockNonCetBinaries
 *     EtwTimLogControlProtectionKernelModeReturnMismatch
 *     EtwTimLogProhibitLowILImageMap
 *     EtwTimLogProhibitNonMicrosoftBinaries
 *     EtwTraceContAllocationEvent
 *     EtwTraceContFreeEvent
 *     EtwTraceCpuPartitionAffinityViolation
 *     EtwTraceCpuPartitionDpcSchedulingViolation
 *     EtwTraceCpuPartitionGenericDpcViolation
 *     EtwTraceCumulativeDpcSoftTimeout
 *     EtwTraceDpcProfilingStack
 *     EtwTraceDpcProfilingStackBegin
 *     EtwTraceJobServerSiloMonitorCallback
 *     EtwTraceMdlAllocationEvent
 *     EtwTraceMdlFreeEvent
 *     EtwTraceMemoryAcg
 *     EtwTraceProcessSetInPrivateMode
 *     EtwTraceSingleDpcSoftTimeout
 *     EtwTraceWorkQueueHealthMetrics
 *     EtwTraceWorkQueueHealthMetricsBucketUpperBounds
 *     EtwWrite
 *     EtwWriteTransfer
 *     FsRtlpOplockCleanup
 *     HalpIommuLogEarlyFault
 *     HalpIommuTraceFault
 *     HalpTscTraceProcessorDelta
 *     HalpTscTraceProcessorSynchronization
 *     HalpTscTraceStatus
 *     HalpTscTraceSynchronizationSummary
 *     HvlpWriteEventLog
 *     IopDumpTraceCrashDumpDisabled
 *     IopDumpTraceCrashDumpReconfiguration
 *     IopDumpTraceDisableCrashDumpFailure
 *     IopDumpTraceFreeDumpStackFailure
 *     IopDumpTraceInitializeCrashDumpFailure
 *     IopDumpTraceInitializeDumpStackFailure
 *     IopDumpTraceLoadCrashDumpDriverFailure
 *     IopDumpTraceLoadDumpStackFailure
 *     IopInitActivityIdIrp
 *     IopLiveDumpTrace
 *     IoReuseIrp
 *     IoTransferActivityId
 *     KasanInitSystem
 *     KasaniSendTelemetryDriver
 *     KiIntSteerLogProc
 *     KiIntSteerLogState
 *     KiIntSteerLogStatus
 *     KiSwapThread
 *     KitLogFeatureUsage
 *     KiTraceLogHeteroRundown
 *     KsepDsEventAddDevice
 *     KsepDsEventDataIrp
 *     KsepDsEventDevicePowerCompleted
 *     KsepDsEventDevicePowerIrp
 *     KsepDsEventDriverLoad
 *     KsepDsEventDriverStartIo
 *     KsepDsEventDriverUnload
 *     KsepDsEventIoCreateDevice
 *     KsepDsEventPnpIrp
 *     KsepDsEventPnpStartDevice
 *     KsepDsEventPnpStopDevice
 *     KsepDsEventPoolAllocate
 *     KsepDsEventPoolFree
 *     KsepDsEventRequestPowerIrp
 *     KsepDsEventSystemPowerIrp
 *     KsepEvntLogFlagsApplied
 *     KsepEvntLogShimsApplied
 *     KsepLogEtwMessage
 *     KsepSkipDriverUnloadEventDriverLoad
 *     KsepSkipDriverUnloadEventDriverUnload
 *     McGenEventWrite_EtwWriteTransfer
 *     MiLogBadMapper
 *     PnpDiagnosticTrace
 *     PnpDiagnosticTraceElamDecision
 *     PnpDiagnosticTraceElamStatus
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     PoDeviceReleaseIrp
 *     PoDiagTraceIRTimerSleepStudyRundown
 *     PoFxSendSystemLatencyUpdate
 *     PoFxSetComponentLatency
 *     PoFxSetComponentWake
 *     PopBatteryTraceSystemBatteryStatus
 *     PopDiagTraceAbnormalReset
 *     PopDiagTraceAdaptiveBootOverride
 *     PopDiagTraceClearDeepSleepConstraint
 *     PopDiagTraceCsDeepSleepWatchdog
 *     PopDiagTraceCsDripsDivergence
 *     PopDiagTraceCsDripsWatchdog
 *     PopDiagTraceCsDripsWatchdogPerfTrack
 *     PopDiagTraceCsFanPerfTrack
 *     PopDiagTraceDebuggerTransitionRequirements
 *     PopDiagTraceDeepSleepConstraintRundown
 *     PopDiagTraceDeviceAcquireIrp
 *     PopDiagTraceDeviceComplianceUpdate
 *     PopDiagTraceDeviceIdleCheck
 *     PopDiagTraceDirtyTransition
 *     PopDiagTraceDiskIdleCheck
 *     PopDiagTraceEsState
 *     PopDiagTraceEventNoPayload
 *     PopDiagTraceFirmwareS3Stats
 *     PopDiagTraceFxComponentIdleConstraints
 *     PopDiagTraceFxComponentIdleState
 *     PopDiagTraceFxComponentLogicalCondition
 *     PopDiagTraceFxComponentResidency
 *     PopDiagTraceFxDefaultPepWorkerEnd
 *     PopDiagTraceFxDefaultPepWorkerStart
 *     PopDiagTraceFxDeviceAccounting
 *     PopDiagTraceFxDeviceDirectedCompletion
 *     PopDiagTraceFxDeviceDirectedTransition
 *     PopDiagTraceFxDeviceIdleConstraints
 *     PopDiagTraceFxDeviceInvalidTransition
 *     PopDiagTraceFxDevicePowered
 *     PopDiagTraceFxDevicePowerRequirement
 *     PopDiagTraceFxDevicePowerState
 *     PopDiagTraceFxPerfNominalChange
 *     PopDiagTraceFxPerfRequest
 *     PopDiagTraceFxPerfRequestComplete
 *     PopDiagTraceFxPerfRequestProgress
 *     PopDiagTraceFxVetoMaskUpdate
 *     PopDiagTraceIdleResiliencyEnd
 *     PopDiagTraceIdleResiliencyStart
 *     PopDiagTraceIoCoalescingDiskIdle
 *     PopDiagTraceIrpFinish
 *     PopDiagTraceIrpPended
 *     PopDiagTraceIrpStart
 *     PopDiagTraceNonAttributedCpuReferences
 *     PopDiagTracePowerRequestChange
 *     PopDiagTraceProcessorThrottleDurationPerfTrack
 *     PopDiagTraceProcessorThrottlePerfTrack
 *     PopDiagTraceRegisterSystemState
 *     PopDiagTraceRtcWakeInfo
 *     PopDiagTraceSessionDisplayStateChange
 *     PopDiagTraceSetDeepSleepConstraint
 *     PopDiagTraceSetSystemState
 *     PopDiagTraceShutdownAction
 *     PopDiagTraceSleepStudyBlocker
 *     PopDiagTraceSystemLatencyUpdate
 *     PopDiagTraceThermalStateChange
 *     PopDiagTraceThermalZoneEnumeration
 *     PopDiagTraceThermalZoneRundown
 *     PopDiagTraceThermalZoneThrottleDurationPerfTrack
 *     PopDiagTraceThermalZoneThrottlePerfTrack
 *     PopDirectedDripsDiagTraceDfxPowerStateFailure
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopFxProcessWork
 *     PopIrpWatchdogBugcheck
 *     PopSqmAddToStream
 *     PopTriggerDiagTraceAoAcCapability
 *     PoTraceDynamicTickDisabled
 *     PoTraceForceIdleReset
 *     PoTraceForceIdleStateChange
 *     PoTraceSystemTimerResolutionIgnore
 *     PoTraceSystemTimerResolutionKernel
 *     PoTraceSystemTimerResolutionUpdate
 *     PpmEventAffinityMask
 *     PpmEventAutonomousModeChange
 *     PpmEventBiosCapChange
 *     PpmEventComputeEnergy
 *     PpmEventCoreParkingForceParkedStateChange
 *     PpmEventCoreParkingSoftParkedStateChange
 *     PpmEventCoreParkingStateChange
 *     PpmEventCoreParkingStateChangeEx
 *     PpmEventDomainPerfStateChange
 *     PpmEventHgsActiveWorkloadClass
 *     PpmEventHgsContainmentGroupInfo
 *     PpmEventHgsContainmentHwUpdate
 *     PpmEventHgsContainmentPolicyChange
 *     PpmEventHgsContainmentThresholdCheck
 *     PpmEventHgsContainmentUnparkedCount
 *     PpmEventHgsCoresUnparkedCount
 *     PpmEventHgsHardwareTable
 *     PpmEventHgsHardwareTableResonChanged
 *     PpmEventHgsHardwareTableResonMapTable
 *     PpmEventHgsNormalizedTable
 *     PpmEventHiddenProcessorBiosCapChange
 *     PpmEventHiddenProcessorThermalCapChange
 *     PpmEventLPICoreParking
 *     PpmEventMediaBufferingNotify
 *     PpmEventParkingCountSelection
 *     PpmEventParkNodeCapChange
 *     PpmEventParkNodeClassRecordedStats
 *     PpmEventParkNodeParkHintChanged
 *     PpmEventParkNodePreference
 *     PpmEventParkNodeRecordedStats
 *     PpmEventParkNodeRestriction
 *     PpmEventParkTopologyDetected
 *     PpmEventPlatformVetoRequest
 *     PpmEventPlatformVetoRundown
 *     PpmEventProcessorPerfStateChange
 *     PpmEventProcessorVetoRequest
 *     PpmEventProcessorVetoRundown
 *     PpmEventQosClassPerfSelection
 *     PpmEventSoftParkLatencyUpdate
 *     PpmEventSoftParkRankListChanged
 *     PpmEventThermalCapChange
 *     PpmEventTraceCoreParkingSelection
 *     PpmEventTraceDeliveredPerfChange
 *     PpmEventTraceExpectedUtility
 *     PpmEventTraceFailedPerfCheckStart
 *     PpmEventTraceHeteroDistributeUtility
 *     PpmEventTraceHeteroResponse
 *     PpmEventTraceHeteroSets
 *     PpmEventTraceLatencySensitivityHint
 *     PpmEventTraceLPIState
 *     PpmEventTraceMakeupPerfCheck
 *     PpmEventTraceMultiClassHeteroResponse
 *     PpmEventTraceMultiClassHeteroResponseUpdate
 *     PpmEventTracePerfCheckStart
 *     PpmEventTracePerfCheckStop
 *     PpmEventTracePreVetoAccounting
 *     PpmEventTraceProcessorIdleAccounting
 *     PpmEventTraceProcessorLatencyLimitChange
 *     PpmEventTraceRecordedUtility
 *     PpmEventTraceSoftCoreParkingSelection
 *     PpmEventVetoReasonRundown
 *     PpmEventVpQosChange
 *     PpmEventWpsContainmentMaskDetection
 *     PpmEventWpsParkingTableUpdateReason
 *     PpmHeteroDispatchHgsInterrupt
 *     PpmPerfArbitratorApplyProcessorState
 *     PpmPerfRecordUtility
 *     PpmPerfSelectProcessorState
 *     PpmPerfSnapDeliveredPerformance
 *     PsDispatchIumService
 *     PspRevertContainerImpersonation
 *     PspUpdateContainerImpersonation
 *     SeEtwWriteKMCveEvent
 *     SeLogAccessFailure
 *     SeReportLearningModeViolation
 *     SetFailureLocation
 *     SmEtwLogCompactionOp
 *     SmEtwLogRegionOp
 *     SmEtwLogStoreCorruption
 *     SmEtwLogStoreOp
 *     SmKmEtwLogStoreChange
 *     SshpTracingWriteBlockerStateChange
 *     SshpTracingWriteBlockerStateRundown
 *     SshpWriteBlocker
 *     SSHSupportEtwWrite
 *     WheaLogInternalEvent
 *     WheapGenerateETWErrorRecord
 *     WheapGenerateETWErrorRecordLarge
 *     WheapLogProcessTerminateEvent
 * Callees:
 *     __security_check_cookie
 *     EtwpEventWriteFull
 *     EtwpLevelKeywordEnabled
 */

NTSTATUS __stdcall EtwWriteEx(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG64 Filter,
        ULONG Flags,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  __int16 v8; // si
  __int64 v12; // rcx
  NTSTATUS v13; // r9d
  void *v14; // rbp
  __int64 v15; // rcx
  unsigned __int8 v16; // al
  unsigned __int64 Keyword; // rdx
  __int64 v18; // rcx
  __int64 v20; // rcx
  unsigned __int8 v21; // al
  unsigned __int64 v22; // rdx
  bool v23; // zf
  unsigned __int64 v24; // [rsp+90h] [rbp-78h] BYREF
  __int128 v25; // [rsp+98h] [rbp-70h] BYREF
  __int128 v26; // [rsp+A8h] [rbp-60h]

  v8 = Filter;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( !RegHandle )
  {
    return STATUS_INVALID_HANDLE;
  }
  v12 = *(_QWORD *)(RegHandle + 112);
  v13 = 0;
  v14 = (void *)(v12 + 28);
  if ( !v12 )
  {
    v14 = 0LL;
  }
  if ( *(_WORD *)(RegHandle + 100) )
  {
    v15 = *(_QWORD *)(RegHandle + 32);
    if ( *(_DWORD *)(v15 + 96) )
    {
      v16 = *(_BYTE *)(v15 + 100);
      if ( EventDescriptor->Level <= v16 || !v16 )
      {
        if ( (Keyword = EventDescriptor->Keyword, (*(_DWORD *)(v15 + 104) & 0x40) != 0) && !Keyword
          || (Keyword & *(_QWORD *)(v15 + 112)) != 0 && (Keyword & *(_QWORD *)(v15 + 120)) == *(_QWORD *)(v15 + 120) )
        {
          v13 = EtwpEventWriteFull(
                  *(_QWORD *)(RegHandle + 32),
                  *(unsigned __int16 *)(RegHandle + 100),
                  Filter,
                  Flags,
                  (__int16 *)EventDescriptor,
                  0,
                  0,
                  ActivityId,
                  RelatedActivityId,
                  UserDataCount,
                  (char *)UserData,
                  0LL,
                  (__int64)&v25,
                  0LL,
                  *(_WORD *)(RegHandle + 98),
                  v14,
                  &v24);
        }
      }
    }
  }
  if ( *(_WORD *)(RegHandle + 102) )
  {
    v20 = *(_QWORD *)(RegHandle + 40);
    if ( *(_DWORD *)(v20 + 96) )
    {
      v21 = *(_BYTE *)(v20 + 100);
      if ( EventDescriptor->Level <= v21 || !v21 )
      {
        if ( (v22 = EventDescriptor->Keyword, (*(_DWORD *)(v20 + 104) & 0x40) != 0) && !v22
          || (v22 & *(_QWORD *)(v20 + 112)) != 0 && (v22 & *(_QWORD *)(v20 + 120)) == *(_QWORD *)(v20 + 120) )
        {
          v13 = EtwpEventWriteFull(
                  *(_QWORD *)(RegHandle + 32),
                  *(unsigned __int16 *)(RegHandle + 102),
                  v8,
                  Flags,
                  (__int16 *)EventDescriptor,
                  0,
                  0,
                  ActivityId,
                  RelatedActivityId,
                  UserDataCount,
                  (char *)UserData,
                  0LL,
                  (__int64)&v25,
                  *(_QWORD *)(RegHandle + 40),
                  *(_WORD *)(RegHandle + 98),
                  v14,
                  &v24);
        }
      }
    }
  }
  v18 = *(_QWORD *)(RegHandle + 32);
  if ( *(_QWORD *)(v18 + 656) )
  {
    v23 = *(_WORD *)(RegHandle + 104) == 0;
    v25 = 0LL;
    v26 = 0LL;
    if ( !v23
      && EtwpLevelKeywordEnabled(*(_QWORD *)(v18 + 656) + 96LL, EventDescriptor->Level, EventDescriptor->Keyword) )
    {
      v13 = EtwpEventWriteFull(
              *(_QWORD *)(*(_QWORD *)(RegHandle + 32) + 656LL),
              *(unsigned __int16 *)(RegHandle + 104),
              0,
              Flags,
              (__int16 *)EventDescriptor,
              0,
              0,
              ActivityId,
              RelatedActivityId,
              UserDataCount,
              (char *)UserData,
              0LL,
              (__int64)&v25,
              0LL,
              *(_WORD *)(RegHandle + 98),
              v14,
              &v24);
    }
    if ( *(_WORD *)(RegHandle + 106) )
    {
      if ( EtwpLevelKeywordEnabled(
             *(_QWORD *)(*(_QWORD *)(RegHandle + 40) + 656LL) + 96LL,
             EventDescriptor->Level,
             EventDescriptor->Keyword) )
      {
        return EtwpEventWriteFull(
                 *(_QWORD *)(*(_QWORD *)(RegHandle + 32) + 656LL),
                 *(unsigned __int16 *)(RegHandle + 106),
                 0,
                 Flags,
                 (__int16 *)EventDescriptor,
                 0,
                 0,
                 ActivityId,
                 RelatedActivityId,
                 UserDataCount,
                 (char *)UserData,
                 0LL,
                 (__int64)&v25,
                 *(_QWORD *)(*(_QWORD *)(RegHandle + 40) + 656LL),
                 *(_WORD *)(RegHandle + 98),
                 v14,
                 &v24);
      }
    }
  }
  return v13;
}
