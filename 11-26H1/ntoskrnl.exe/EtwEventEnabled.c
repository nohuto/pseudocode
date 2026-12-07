/*
 * XREFs of EtwEventEnabled
 * Callers:
 *     BapdWriteEtwEvents
 *     CmpPublishEventForPcaResolver
 *     CmpTraceHiveFlushFinishWaitForActive
 *     CmpTraceHiveFlushStart
 *     CmpTraceHiveFlushStartWaitForActive
 *     CmpTraceHiveFlushStop
 *     CmpTraceHiveFlushWroteLogFile
 *     CmpTraceHiveFlushWrotePrimaryFile
 *     CmpTraceHiveLoadStart
 *     CmpTraceHiveLoadStop
 *     CmpTraceHiveMountBaseFileMounted
 *     CmpTraceHiveMountLogEntryApplied
 *     CmpTraceHiveMountStart
 *     CmpTraceHiveMountStop
 *     CmpTraceHiveRestoreStart
 *     CmpTraceHiveRestoreStop
 *     CmpTraceHiveSaveFileCopied
 *     CmpTraceHiveSaveStart
 *     CmpTraceHiveSaveStop
 *     CmpTraceHiveSaveTreeCopied
 *     CmpTraceHiveUnloadStart
 *     CmpTraceHiveUnloadStop
 *     CmpTraceShutdownFlushStart
 *     CmpTraceShutdownFlushStop
 *     CmpTraceShutdownRundownComplete
 *     CmpTraceShutdownStart
 *     CmpTraceShutdownStop
 *     DbgkpStartSystemErrorHandler
 *     EtwpAddRegEntryToGroup
 *     EtwpCloseRegistrationObject
 *     EtwpCreateLogFile
 *     EtwpCrimsonProvEnableCallback
 *     EtwpEnableGuid
 *     EtwpEventWriteFull
 *     EtwpFailLogging
 *     EtwpFlushBufferToLogfile
 *     EtwpFlushTrace
 *     EtwpIsRegEntryAllowed
 *     EtwpLogContextSwapEvent
 *     EtwpLogger
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 *     EtwpProviderArrivalCallback
 *     EtwpRealtimeRestoreState
 *     EtwpRealtimeSaveBuffer
 *     EtwpRegisterKMProvider
 *     EtwpRegisterUMProvider
 *     EtwpSetProviderTraitsKm
 *     EtwpSetProviderTraitsUm
 *     EtwpStartLogger
 *     EtwpStopTrace
 *     EtwpTraceMessageVa
 *     EtwpTraceSavePersistedLoggerStop
 *     EtwpTraceSystemInitialization
 *     EtwpTracingProvEnableCallback
 *     EtwpTransitionToRealtime
 *     EtwpUpdateLoggerSecurityDescriptor
 *     EtwpUpdateSelectedGroupMasks
 *     EtwpUpdateTrace
 *     EtwpWriteUserEvent
 *     EtwTiLogAllocExecVm
 *     EtwTiLogDeviceObjectLoadUnload
 *     EtwTiLogDriverObjectLoad
 *     EtwTiLogDriverObjectUnLoad
 *     EtwTiLogImpersonateClient
 *     EtwTiLogInsertQueueUserApc
 *     EtwTiLogMapExecView
 *     EtwTiLogProtectExecVm
 *     EtwTiLogReadWriteVm
 *     EtwTiLogSetContextThread
 *     EtwTiLogSuspendResumeProcess
 *     EtwTiLogSuspendResumeThread
 *     EtwTiLogSyscallUsage
 *     EtwTraceContAllocationEvent
 *     EtwTraceContFreeEvent
 *     EtwTraceCpuPartitionAffinityViolation
 *     EtwTraceCpuPartitionDpcSchedulingViolation
 *     EtwTraceCpuPartitionGenericDpcViolation
 *     EtwTraceJobServerSiloMonitorCallback
 *     EtwTraceJobServerSiloStateChange
 *     EtwTraceMdlAllocationEvent
 *     EtwTraceMdlFreeEvent
 *     EtwTracePsIoAttribution
 *     EtwTracePsIoRateControl
 *     EtwTraceWorkQueueHealthMetrics
 *     EtwTraceWorkQueueHealthMetricsBucketUpperBounds
 *     EtwUnregister
 *     EtwWriteEndScenario
 *     EtwWriteStartScenario
 *     HalpAcpiPostSleep
 *     HalpIommuLogEarlyFault
 *     HalpIommuTraceFault
 *     HalpQueryAcpiRealTimeClock
 *     HalpSetAcpiRealTimeClock
 *     HalpTscTraceProcessorDelta
 *     HalpTscTraceProcessorSynchronization
 *     HalpTscTraceStatus
 *     HalpTscTraceSynchronizationSummary
 *     IopIsActivityTracingEventEnabled
 *     KitLogFeatureUsage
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
 *     KsepSkipDriverUnloadEventDriverLoad
 *     KsepSkipDriverUnloadEventDriverUnload
 *     NtMapViewOfSection
 *     PfSnLogAsyncWorker
 *     PfSnLogEndTrace
 *     PfSnLogGetReadListsStart
 *     PfSnLogGetReadListsStop
 *     PfSnLogOpenVolumesForPrefetch
 *     PfSnLogPrefetchMetadata
 *     PfSnLogPrefetchSectionsStart
 *     PfSnLogPrefetchSectionsStop
 *     PfSnLogScenarioDecision
 *     PnpDiagnosticTrace
 *     PnpDiagnosticTraceElamDecision
 *     PnpDiagnosticTraceElamStatus
 *     PnpDiagnosticTraceObject
 *     PnpDiagnosticTraceObjectWithStatus
 *     PnpDiagRundownRegisterCallback
 *     PoDeviceReleaseIrp
 *     PoDiagTraceIRTimerSleepStudyRundown
 *     PoFxSendSystemLatencyUpdate
 *     PoFxSetComponentWake
 *     PopBatteryTracePercentageRemaining
 *     PopBatteryTraceSystemBatteryStatus
 *     PopDiagTraceAbnormalReset
 *     PopDiagTraceAcDcStateChange
 *     PopDiagTraceActiveCooling
 *     PopDiagTraceAdaptiveBootOverride
 *     PopDiagTraceAdaptiveBootOverridePrepared
 *     PopDiagTraceAdaptiveSessionState
 *     PopDiagTraceAppPowerMessage
 *     PopDiagTraceAppPowerMessageEnd
 *     PopDiagTraceBatteryCountChange
 *     PopDiagTraceBatteryTriggerMet
 *     PopDiagTraceClearDeepSleepConstraint
 *     PopDiagTraceConsoleDisplayState
 *     PopDiagTraceCoolingExtension
 *     PopDiagTraceCoolingExtensionActiveUpdate
 *     PopDiagTraceCoolingExtensionPassiveUpdate
 *     PopDiagTraceCsDeepSleepWatchdog
 *     PopDiagTraceCsDripsDivergence
 *     PopDiagTraceCsDripsWatchdog
 *     PopDiagTraceCsDripsWatchdogPerfTrack
 *     PopDiagTraceCsEnterReason
 *     PopDiagTraceCsExitReason
 *     PopDiagTraceCsFanPerfTrack
 *     PopDiagTraceDebuggerTransitionRequirements
 *     PopDiagTraceDeepSleepConstraintRundown
 *     PopDiagTraceDeviceAcquireIrp
 *     PopDiagTraceDeviceComplianceRundown
 *     PopDiagTraceDeviceComplianceUpdate
 *     PopDiagTraceDeviceIdleCheck
 *     PopDiagTraceDevicesLevel
 *     PopDiagTraceDevicesSuspend
 *     PopDiagTraceDeviceVerboseRundown
 *     PopDiagTraceDirectedDripsInitialization
 *     PopDiagTraceDirectedDripsNotifyAppsAndServices
 *     PopDiagTraceDirectedDripsWorker
 *     PopDiagTraceDirtyTransition
 *     PopDiagTraceDiskIdleCheck
 *     PopDiagTraceDriverVeto
 *     PopDiagTraceDynamicTickStatusRundown
 *     PopDiagTraceEsState
 *     PopDiagTraceEventNoPayload
 *     PopDiagTraceExecutePowerAction
 *     PopDiagTraceFxComponentAccounting
 *     PopDiagTraceFxComponentIdleConstraints
 *     PopDiagTraceFxComponentResidency
 *     PopDiagTraceFxDefaultPepWorkerEnd
 *     PopDiagTraceFxDeviceAccounting
 *     PopDiagTraceFxDeviceDirectedCompletion
 *     PopDiagTraceFxDeviceDirectedTransition
 *     PopDiagTraceFxDeviceIdleConstraints
 *     PopDiagTraceFxDeviceInvalidTransition
 *     PopDiagTraceFxDevicePowered
 *     PopDiagTraceFxDevicePowerRequirement
 *     PopDiagTraceFxDevicePowerState
 *     PopDiagTraceFxDevicePreparation
 *     PopDiagTraceFxDeviceStartPowerManagement
 *     PopDiagTraceFxDeviceUnregistration
 *     PopDiagTraceFxPerfNominalChange
 *     PopDiagTraceFxPerfRequest
 *     PopDiagTraceFxPerfRequestComplete
 *     PopDiagTraceFxPerfRequestProgress
 *     PopDiagTraceFxPluginRegistration
 *     PopDiagTraceFxVetoMaskUpdate
 *     PopDiagTraceHalPostSleepStats
 *     PopDiagTraceHibernateErrorStatus
 *     PopDiagTraceHiberStats
 *     PopDiagTraceIoCoalescingDiskIdle
 *     PopDiagTraceIoCoalescingOn
 *     PopDiagTraceIrpFinish
 *     PopDiagTraceIrpPended
 *     PopDiagTraceIrpStart
 *     PopDiagTraceKernelQueriesAllowed
 *     PopDiagTraceModernStandbyStateNotification
 *     PopDiagTraceMtrrError
 *     PopDiagTraceNonAttributedCpuReferences
 *     PopDiagTraceNotifyConsoleUserPresent
 *     PopDiagTracePassiveCooling
 *     PopDiagTracePerfTrackData
 *     PopDiagTracePlatformRoleRundown
 *     PopDiagTracePolicyChange
 *     PopDiagTracePowerLimitExtension
 *     PopDiagTracePowerLimitExtensionValueUpdate
 *     PopDiagTracePowerLimitRequest
 *     PopDiagTracePowerLimitRequestValueUpdate
 *     PopDiagTracePowerRequestChange
 *     PopDiagTracePowerRequestClose
 *     PopDiagTracePowerRequestCreate
 *     PopDiagTracePowerSetting
 *     PopDiagTracePowerSettingStart
 *     PopDiagTracePowerSettingStop
 *     PopDiagTracePowerStateEvent
 *     PopDiagTracePowerStateEventRundown
 *     PopDiagTracePowerTransitionTime
 *     PopDiagTraceProcessorThrottleDurationPerfTrack
 *     PopDiagTraceProcessorThrottlePerfTrack
 *     PopDiagTraceRegisterSystemState
 *     PopDiagTraceRtcWakeInfo
 *     PopDiagTraceServiceNotification
 *     PopDiagTraceSessionDisplayStateChange
 *     PopDiagTraceSessionStateCounted
 *     PopDiagTraceSessionStates
 *     PopDiagTraceSetDeepSleepConstraint
 *     PopDiagTraceSetHiberFileFailurePoint
 *     PopDiagTraceSetSystemState
 *     PopDiagTraceSetThreadExecutionState
 *     PopDiagTraceShutdownAction
 *     PopDiagTraceSkipTick
 *     PopDiagTraceSleepStudyBlocker
 *     PopDiagTraceSleepStudyBlockerData
 *     PopDiagTraceSleepStudyStart
 *     PopDiagTraceSleepStudyStop
 *     PopDiagTraceStateTransitionFailurePoint
 *     PopDiagTraceSystemIdleAction
 *     PopDiagTraceSystemIdleAssessment
 *     PopDiagTraceSystemIdleContextUpdate
 *     PopDiagTraceSystemIdleEventAssessment
 *     PopDiagTraceSystemIdleRundown
 *     PopDiagTraceSystemLatencyUpdate
 *     PopDiagTraceThermalCoolingMode
 *     PopDiagTraceThermalRequest
 *     PopDiagTraceThermalRequestActiveUpdate
 *     PopDiagTraceThermalRequestPassiveUpdate
 *     PopDiagTraceThermalStateChange
 *     PopDiagTraceThermalZoneEnumeration
 *     PopDiagTraceThermalZoneRundown
 *     PopDiagTraceThermalZoneThrottleDurationPerfTrack
 *     PopDiagTraceThermalZoneThrottlePerfTrack
 *     PopDiagTraceTripPointExceeded
 *     PopDiagTraceUsermodeThermalEvent
 *     PopDiagTraceWin32kCalloutEnd
 *     PopDiagTraceWin32kCalloutStart
 *     PopDiagTraceZoneCriticalTripPointExceeded
 *     PopDiagTraceZoneS4TripPointExceeded
 *     PopDirectedDripsDiagRundownBroadcastTrees
 *     PopDirectedDripsDiagRundownDevices
 *     PopDirectedDripsDiagTraceBroadcastVisit
 *     PopDirectedDripsDiagTraceDfxPowerStateFailure
 *     PopDirectedDripsDiagTraceDisengageReasonChange
 *     PopDirectedDripsDiagTraceMarkDevice
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopDirectedDripsDiagTraceProblemDevice
 *     PopFxTraceDeviceRegistration
 *     PopFxTracePerfRegistration
 *     PopIdleWakeTraceWakeSourceDiagnostic
 *     PopNetLowPowerEpochCallback
 *     PopNotifyConsoleUserPresent
 *     PopPowerAggregatorDiagTraceDozeTimerDisarmed
 *     PopPowerAggregatorDiagTraceEvent
 *     PopPowerAggregatorDiagTraceHandleIntent
 *     PopPowerAggregatorDiagTraceHandlerInvoke
 *     PopPowerAggregatorDiagTraceInternalStateChange
 *     PopPowerAggregatorDiagTracePdcSleepTransition
 *     PopPowerAggregatorDiagTraceSuspendResume
 *     PopPowerAggregatorNotifyCsStateExited
 *     PopTraceEsBgActivityPolicyUpdate
 *     PopTraceNetRefreshTimerArmed
 *     PopTraceStandbyConnectivityRundown
 *     PopTraceStandbyConnectivityUpdate
 *     PopTraceSystemIdleS0LowPowerDoze
 *     PopTraceSystemIdleS0LowPowerDozeTimerArmed
 *     PopTraceSystemIdleS0LowPowerDozeTimerCancelled
 *     PopTriggerDiagTraceAoAcCapability
 *     PoRundownSystemTimer
 *     PoTraceDynamicTickDisabled
 *     PoTraceForceIdleReset
 *     PoTraceForceIdleStateChange
 *     PoTraceSystemTimerResolution
 *     PoTraceSystemTimerResolutionIgnore
 *     PpmCheckUpdateDeliveredPerformanceIfTracingEnabled
 *     PpmEventAffinityMask
 *     PpmEventAutonomousModeChange
 *     PpmEventBiosCapChange
 *     PpmEventCoreParkingForceParkedStateChange
 *     PpmEventCoreParkingSoftParkedStateChange
 *     PpmEventCoreParkingStateChange
 *     PpmEventCoreParkingStateChangeEx
 *     PpmEventDomainPerfStateChange
 *     PpmEventHeteroCapabilityInitTable
 *     PpmEventHeteroConfigUpdate
 *     PpmEventHeteroPolicy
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
 *     PpmEventHiddenProcessorPerformance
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
 *     PpmEventProcessorVetoRequest
 *     PpmEventProcessorVetoRundown
 *     PpmEventQosClassPerfSelection
 *     PpmEventQosClassPolicy
 *     PpmEventQosSupport
 *     PpmEventSoftParkLatencyUpdate
 *     PpmEventSoftParkRankListChanged
 *     PpmEventStaticPolicyRundown
 *     PpmEventThermalCapChange
 *     PpmEventTraceAccountingBucketIntervalsRundown
 *     PpmEventTraceControlCallback
 *     PpmEventTraceCoordinatedIdleStates
 *     PpmEventTraceCoreParkingSelection
 *     PpmEventTraceDripsAccountingSnapshot
 *     PpmEventTraceDynamicScalingFactorUpdateV1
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
 *     PpmEventTraceParkNodeRundown
 *     PpmEventTracePerfCheckStop
 *     PpmEventTracePlatformIdleAccounting
 *     PpmEventTracePpmProfileStatusRundown
 *     PpmEventTracePreVetoAccounting
 *     PpmEventTraceProcessorIdle
 *     PpmEventTraceProcessorIdleAccounting
 *     PpmEventTraceProcessorPerformance
 *     PpmEventTraceProcessorPerformanceDomainRundown
 *     PpmEventTraceProcessorPerformanceRundownHv
 *     PpmEventTraceProfileChange
 *     PpmEventTraceProfileEnable
 *     PpmEventTraceProfiles
 *     PpmEventTraceProfileSetting
 *     PpmEventTraceSoftCoreParkingSelection
 *     PpmEventVetoReasonRundown
 *     PpmEventVpQosChange
 *     PpmEventWpsContainmentMaskDetection
 *     PpmEventWpsInitTableSnapshots
 *     PpmEventWpsParkingTableUpdateReason
 *     PpmHeteroDispatchHgsInterrupt
 *     PpmInfoTraceProfileSettings
 *     PpmPerfRecordUtility
 *     PpmPerfSnapDeliveredPerformance
 *     PsImpersonateClient
 *     SmEtwLogCompactionOp
 *     SmEtwLogStoreCorruption
 *     SshpTracingWriteBlockerStateRundown
 *     SSHSupportEtwEventEnabled
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 *     WdipSemLoadNextScenario
 *     WdipSemLoadScenarioTable
 *     WdipSemLogInflightLimitExceededInformation
 *     WdipSemLogTimeoutInformation
 *     WdipSemSqmEnabled
 *     WdipSemUpdateProviderTableWithEvent
 *     WdipSemWriteEvent
 *     WdipSemWriteTimeoutEvent
 *     WheapLogInitEvent
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall EtwEventEnabled(REGHANDLE RegHandle, PCEVENT_DESCRIPTOR EventDescriptor)
{
  __int64 v3; // rax
  unsigned __int8 v4; // cl
  unsigned __int64 Keyword; // r9
  BOOLEAN result; // al
  __int64 v7; // rcx
  unsigned __int8 v8; // al
  unsigned __int64 v9; // r8

  result = 0;
  if ( RegHandle )
  {
    v3 = *(_QWORD *)(RegHandle + 32);
    if ( *(_DWORD *)(v3 + 96) )
    {
      v4 = *(_BYTE *)(v3 + 100);
      if ( EventDescriptor->Level <= v4 || !v4 )
      {
        Keyword = EventDescriptor->Keyword;
        if ( (*(_DWORD *)(v3 + 104) & 0x40) != 0 && !Keyword )
        {
          return 1;
        }
        if ( (Keyword & *(_QWORD *)(v3 + 112)) != 0 && (Keyword & *(_QWORD *)(v3 + 120)) == *(_QWORD *)(v3 + 120) )
        {
          return 1;
        }
      }
    }
    if ( *(_WORD *)(RegHandle + 102) )
    {
      v7 = *(_QWORD *)(RegHandle + 40);
      if ( *(_DWORD *)(v7 + 96) )
      {
        v8 = *(_BYTE *)(v7 + 100);
        if ( EventDescriptor->Level <= v8 || !v8 )
        {
          v9 = EventDescriptor->Keyword;
          if ( (*(_DWORD *)(v7 + 104) & 0x40) != 0 && !v9 )
          {
            return 1;
          }
          if ( (v9 & *(_QWORD *)(v7 + 112)) != 0 && (v9 & *(_QWORD *)(v7 + 120)) == *(_QWORD *)(v7 + 120) )
          {
            return 1;
          }
        }
      }
    }
  }
  return result;
}
