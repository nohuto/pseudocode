/*
 * XREFs of PoInitSystem
 * Callers:
 *     IoInitSystemPreDrivers
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EmClientQueryRuleState
 *     EmpProviderRegister
 *     ExInitializeNPagedLookasideListInternal
 *     ExpAddResourceToSystemResourceList
 *     ExpTraceLogBadResourceAddress
 *     HalGetInterruptTargetInformation
 *     HalReportResourceUsage
 *     HviIsAnyHypervisorPresent
 *     IoAddTriageDumpDataBlock
 *     KeQueryPerformanceCounter
 *     KeRegisterProcessorChangeCallback
 *     memset_0
 *     MmDeterminePoolType
 *     PerfLogExecutiveResourceInitialize
 *     PoFxInitPowerManagement
 *     PoFxRegisterDebugger
 *     PoFxSendSystemLatencyUpdate
 *     PopAcquirePolicyLock
 *     PopBatteryInit
 *     PopBatteryInitPhaseTwo
 *     PopBatteryQueueWork
 *     PopBSDiagInitialize
 *     PopCheckAndClearBootError
 *     PopCheckPowerSourceAfterRtcWakeInitialize
 *     PopCheckShutdownMarker
 *     PopCheckSkipTick
 *     PopCoalescingInitialize
 *     PopComputeCounterShifts
 *     PopCreateIdlePhaseWatchdog
 *     PopCreateTimebrokerServiceSid
 *     PopDeepSleepInitialize
 *     PopDefaultPolicy
 *     PopDetectSimulatedHeteroProcessors
 *     PopDiagInitialize
 *     PopDiagTraceAbnormalReset
 *     PopDiagTraceSkipTick
 *     PopDripsWatchdogInitialize
 *     PopEsInit
 *     PopEtInit
 *     PopEvaluateInputSuppressionRequired
 *     PopFanReportBootStartDevices
 *     PopHiberEvaluateSkippingMemoryMapValidation
 *     PopIdleInitAoAcDozeS4Timer
 *     PopIdleWakeInitialize
 *     PopInitDripsWakeAccounting
 *     PopInitializeAdpm
 *     PopInitializeBlameStack
 *     PopInitializeDirectedDrips
 *     PopInitializeHeteroProcessors
 *     PopInitializeHighPerfPowerRequest
 *     PopInitializeIrpWorkers
 *     PopInitializePowerButtonHold
 *     PopInitializePowerPolicySimulate
 *     PopInitializePowerSettingCallbacks
 *     PopInitializePowerSettings
 *     PopInitializeSystemIdleDetection
 *     PopInitializeWin32kActivator
 *     PopInitializeWorkItem
 *     PopInitilizeAcDcSettings
 *     PopInitShutdownList
 *     PopInitVideoWnfState
 *     PopLidReliabilityInit
 *     PopLogSleepDisabled
 *     PopModernStandbyNotificationInit
 *     PopNetInitialize
 *     PopPdcCsCheckSystemVolumeDevice
 *     PopPowerAggregatorInitialize
 *     PopPowerButtonSuppressionInit
 *     PopPowerRequestInitialize
 *     PopReadErrataForIncorrectLidNotification
 *     PopReadErrataSkipMemoryOverwriteRequestControlLockAction
 *     PopRecorderInit
 *     PopRecordFirmwareResetReason
 *     PopReleasePolicyLock
 *     PopResetActionDefaults
 *     PopResetCurrentPolicies
 *     PopSendFanNoiseChangeWnf
 *     PopSetupAirplaneModeNotification
 *     PopSetupAudioEventNotification
 *     PopSetupBluetoothChargingNotification
 *     PopSetupFullScrenVideoNotification
 *     PopSetupHighPerfPowerRequest
 *     PopSetupKsrCallbacks
 *     PopSetupMixedRealitytNotification
 *     PopSetupMobileHotspotNotification
 *     PopSetupSprActiveSessionChangeNotification
 *     PopSetupUsb4DisplayPresenceNotification
 *     PopSetupUserPresencePredictionNotification
 *     PopSleepstudyInitialize
 *     PopSmartSuspendInit
 *     PopThermalHandlePreviousShutdown
 *     PopThermalInit
 *     PopTriggerDiagTraceAoAcCapability
 *     PopUmpoInitializeChannel
 *     PopUmpoInitializeMonitorChannel
 *     PopUpdateBackgroundCoolingStatus
 *     PopUpdateConsoleDisplayState
 *     PopUpdateUpgradeInProgress
 *     PopUserShutdownScenarioInitialize
 *     PopWatchdogInit
 *     PpmAcquireLock
 *     PpmCheckInit
 *     PpmCheckInitProcessors
 *     PpmEnableWmiInterface
 *     PpmEventInitialize
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmIdleRegisterDefaultStates
 *     PpmInitCoreParkingPolicy
 *     PpmInitHeteroPolicy
 *     PpmInitIdlePolicy
 *     PpmInitIllegalThrottleLogging
 *     PpmInitPolicyConfiguration
 *     PpmParkInitialize
 *     PpmPerfInitialize
 *     PpmReleaseLock
 *     RtlpStdGetRecordedStackTraceIndex
 *     RtlStdLogStackTrace
 *     RtlStdReleaseStackTrace
 *     SshInitialize
 *     TtmInit
 *     ZwUpdateWnfStateData
 */

_BOOL8 __fastcall PoInitSystem(int a1, __int64 a2)
{
  int TimebrokerServiceSid; // eax
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  unsigned int v10; // ecx
  KSPIN_LOCK *v11; // rbx
  unsigned __int16 v12; // si
  unsigned __int16 *v13; // rax
  __int64 v14; // r15
  int RecordedStackTraceIndex; // eax
  __int64 v16; // r8
  SIZE_T v17; // r9
  unsigned __int8 v18; // di
  int v19; // eax
  int v20; // ecx
  __int64 v21; // rcx
  int v22; // edx
  __int64 v23; // rdx
  __int64 v24; // rcx
  _OWORD v26[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 retaddr; // [rsp+98h] [rbp+38h]
  int v28; // [rsp+A0h] [rbp+40h] BYREF
  int Buffer; // [rsp+B0h] [rbp+50h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp+58h] BYREF

  PopOsInitPhase = a1;
  PerformanceFrequency.QuadPart = 0LL;
  Buffer = 0;
  memset(v26, 0, 28);
  if ( !a1 )
  {
    KeQueryPerformanceCounter(&PerformanceFrequency);
    PopQpcFrequency = PerformanceFrequency.QuadPart;
    PopComputeCounterShifts(
      PerformanceFrequency.QuadPart,
      &PpmPerformanceDistributionShift,
      &PpmPerformanceCounterShift);
    PopComputeCounterShifts(10000000LL, &PpmHvPerformanceDistributionShift, &PpmHvPerformanceCounterShift);
    PopCsResiliencyStatsLock = 0LL;
    PopSleepstudyInitialize(0);
    TimebrokerServiceSid = PopPowerAggregatorInitialize(0);
    if ( TimebrokerServiceSid >= 0 )
    {
      PopIdleLoopExecuted.Header.WaitListHead.Blink = &PopIdleLoopExecuted.Header.WaitListHead;
      PopIdleLoopExecuted.Header.WaitListHead.Flink = &PopIdleLoopExecuted.Header.WaitListHead;
      qword_140F11AB8 = (__int64)&PopIrpList;
      PopIrpList = (__int64)&PopIrpList;
      qword_140F11AD8 = (__int64)&PopInrushIrpList;
      PopInrushIrpList = (__int64)&PopInrushIrpList;
      qword_140F0E628 = 0LL;
      PopPowerEventLock = 0LL;
      qword_140F0E568 = 0LL;
      PopSystemIdleLock = 0LL;
      qword_140F133C8 = 0LL;
      PopCoalRegistrationListLock = 0LL;
      LOWORD(PopIdleLoopExecuted.Header.Lock) = 0;
      PopIdleLoopExecuted.Header.Size = 6;
      PopIdleLoopExecuted.Header.SignalState = 0;
      PopDeepSleepDisengageReasonLock = 0LL;
      PopIrpLock = 0LL;
      ExInitializeNPagedLookasideListInternal(
        (unsigned __int64)&PopIrpDataLookaside,
        0LL,
        0LL,
        512,
        312,
        1917415248,
        0,
        0);
      PopShutdownNotificationCallbackLock = 0LL;
      qword_140F0E4F8 = (__int64)&PopShutdownNotificationCallbackList;
      PopShutdownNotificationCallbackList = &PopShutdownNotificationCallbackList;
      PopInitializeBlameStack();
      PopPendingPowerTransitionLock = 0LL;
      PopDevicePowerTransitionInProgressWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopDevicePowerTransitionInProgressWorker;
      PopDevicePowerTransitionInProgressWorkItem.Parameter = 0LL;
      BootStatDisableFlush = (qword_140F03C38 & 4) != 0;
      PopDevicePowerTransitionInProgressWorkItem.List.Flink = 0LL;
      BootStatFileHandle = 0LL;
      BootStatFileHandleAcquired = 0;
      BootStatKeepHandleOpen = 0;
      BootStatDataCache = 0LL;
      PopBsdSkipLogging = 0;
      qword_140F14618 = 0LL;
      PopBsdUpdateLock = 0LL;
      LOWORD(PopBsdFlushInactiveEvent.Header.Lock) = 1;
      PopBsdFlushInactiveEvent.Header.Size = 6;
      PopBsdFlushInactiveEvent.Header.SignalState = 1;
      PopBsdFlushInactiveEvent.Header.WaitListHead.Blink = &PopBsdFlushInactiveEvent.Header.WaitListHead;
      PopBsdFlushInactiveEvent.Header.WaitListHead.Flink = &PopBsdFlushInactiveEvent.Header.WaitListHead;
      PopInitializeWorkItem((__int64)&PopSetUserShutdownMarkerWorkItem, (__int64)PopSetUserShutdownMarkerWorker, 0LL);
      PopInitializeWorkItem((__int64)&PopClearUserShutdownMarkerWorkItem, (__int64)PopClearUserShutdownMarkerWorker, v4);
      PopInitializeWorkItem((__int64)&PopBsdFlushWorkItem, (__int64)PopBsdFlushWorker, v5);
      PopInitializeWorkItem((__int64)&PopBsdUpdateWorkItem, (__int64)PopBsdUpdateWorker, v6);
      PopWdiCurrentScenarioInstanceId = 0LL;
      PopWdiCurrentScenario = (__int64)&GUID_SPM_DEFAULT;
      PopInitializeWorkItem((__int64)&PopExternalMonitorUpdatedWorkItem, (__int64)PopExternalMonitorUpdatedWorker, v7);
      PopInitializeWorkItem(
        (__int64)&PopUsb4DisplayPresenceUpdatedWorkItem,
        (__int64)PopUsb4DisplayPresenceUpdatedWorker,
        v8);
      PopInitializeWorkItem((__int64)&PopRecordLidStateWorkItem, (__int64)PopRecordLidStateWorker, v9);
      qword_140F0E468 = 0LL;
      PopInputSuppressionLock = 0LL;
      qword_140F144E8 = (__int64)&PopTransitionCheckpoints;
      PopTransitionCheckpoints = &PopTransitionCheckpoints;
      qword_140F0E428 = 0LL;
      PopPowerButtonSuppressionLock = 0LL;
      qword_140F144C8 = 0LL;
      PopTransitionCheckpointLock = 0LL;
      PopMonitorOffDueToSleep = 0;
      PpmCheckInit();
      TimebrokerServiceSid = PopInitializeIrpWorkers();
      if ( TimebrokerServiceSid >= 0 )
      {
        PopIrpSerialLock = 0LL;
        qword_140F11CD8 = (__int64)&qword_140F11CD0;
        qword_140F11CD0 = (__int64)&qword_140F11CD0;
        qword_140F11CF8 = (__int64)&PopIrpSerialList;
        PopIrpSerialList = (__int64)&PopIrpSerialList;
        qword_140F11CE8 = (__int64)&PopRequestedIrps;
        PopRequestedIrps = (__int64)&PopRequestedIrps;
        PopTransitionLock.Header.WaitListHead.Blink = &PopTransitionLock.Header.WaitListHead;
        PopTransitionLock.Header.WaitListHead.Flink = &PopTransitionLock.Header.WaitListHead;
        qword_140F11CA8 = (__int64)&PowerStateDisableReasonListHead;
        PowerStateDisableReasonListHead = (__int64)&PowerStateDisableReasonListHead;
        PopDisableSleepMutex.Event.Header.WaitListHead.Blink = &PopDisableSleepMutex.Event.Header.WaitListHead;
        PopDisableSleepMutex.Event.Header.WaitListHead.Flink = &PopDisableSleepMutex.Event.Header.WaitListHead;
        qword_140F13BC8 = (__int64)&PopDisableSleepList;
        PopDisableSleepList = (__int64)&PopDisableSleepList;
        qword_140F11C78 = 0LL;
        PpmIdlePolicyLock = 0LL;
        PpmIdleVetoLock = 0LL;
        PpmParkStateLock = 0LL;
        qword_140E27488 = 0LL;
        word_140F11CC8 = 1;
        byte_140F11CCA = 6;
        dword_140F11CCC = 1;
        PopWorkerLock = 0LL;
        LOWORD(PopTransitionLock.Header.Lock) = 1;
        PopTransitionLock.Header.Size = 6;
        PopTransitionLock.Header.SignalState = 1;
        PopDisableSleepMutex.Count = 1;
        PopDisableSleepMutex.Owner = 0LL;
        PopDisableSleepMutex.Contention = 0;
        LOWORD(PopDisableSleepMutex.Event.Header.Lock) = 1;
        PopDisableSleepMutex.Event.Header.Size = 6;
        PopDisableSleepMutex.Event.Header.SignalState = 0;
        PopInitShutdownList();
        v10 = PopIdleScanInterval;
        qword_140F11B08 = (__int64)&PopIdleDetectList;
        PopIdleDetectList = (__int64)&PopIdleDetectList;
        PopDopeGlobalLock = 0LL;
        if ( PopIdleScanInterval )
        {
          if ( PopIdleScanInterval == -1 )
          {
            v10 = 30;
            PopIdleScanInterval = 30;
          }
          else if ( (unsigned int)PopIdleScanInterval > 0x12C )
          {
            v10 = 300;
            PopIdleScanInterval = 300;
          }
          PopIdleBackgroundIgnoreCount = (v10 + 59) / v10;
          PopBackgroundTaskIgnoreCount = (v10 + 179) / v10;
        }
        PopWorkerSpinLock = 0LL;
        PopPolicyWorker.WorkerRoutine = (void (__fastcall *)(void *))PopPolicyWorkerThread;
        PopPolicyWorker.List.Flink = 0LL;
        PopPolicyWorker.Parameter = (void *)0x80000000LL;
        PopWorkerStatus = -1;
        if ( (unsigned __int64)&PopPolicyLock < 0xFFFF800000000000uLL
          || MmDeterminePoolType((unsigned __int64)&PopPolicyLock) == 256 )
        {
          ExpTraceLogBadResourceAddress((__int64)&PopPolicyLock, retaddr);
        }
        memset_0(&PopPolicyLock.OwnerTable, 0, 0x50uLL);
        PopPolicyLock.SystemResourcesList.Blink = (struct _LIST_ENTRY *)&PopPolicyLock;
        PopPolicyLock.SystemResourcesList.Flink = (struct _LIST_ENTRY *)&PopPolicyLock;
        PopPolicyLock.SharedWaiters = 0LL;
        PopPolicyLock.ExclusiveWaiters = 0LL;
        PopPolicyLock.SpinLock = 0LL;
        if ( (NtGlobalFlag & 0x2000) != 0 )
        {
          v11 = RtlpStackTraceDatabase;
          if ( RtlpStackTraceDatabase )
          {
            v13 = (unsigned __int16 *)RtlStdLogStackTrace(RtlpStackTraceDatabase, 1);
            v14 = (__int64)v13;
            if ( v13 )
            {
              RecordedStackTraceIndex = RtlpStdGetRecordedStackTraceIndex(v11, v13);
              v12 = RecordedStackTraceIndex;
              if ( !RecordedStackTraceIndex )
              {
                RtlStdReleaseStackTrace((__int64)v11, v14);
              }
            }
            else
            {
              v12 = 0;
            }
          }
          else
          {
            v12 = 0;
          }
          PopPolicyLock.CreatorBackTraceIndex = v12;
        }
        else
        {
          PopPolicyLock.CreatorBackTraceIndex = 0LL;
        }
        HIDWORD(PopPolicyLock.Reserved2) = -1;
        ExpAddResourceToSystemResourceList(&PopPolicyLock);
        __incgsdword(0x9118u);
        if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
        {
          PerfLogExecutiveResourceInitialize(0x10008u, (__int64)&PopPolicyLock, 0, 0);
        }
        PopAwaymodeLock = 0LL;
        PopVolumeLock.Event.Header.WaitListHead.Blink = &PopVolumeLock.Event.Header.WaitListHead;
        PopVolumeLock.Event.Header.WaitListHead.Flink = &PopVolumeLock.Event.Header.WaitListHead;
        PopVolumeLock.Count = 1;
        PopPowerSettingCallbackReturned.Header.WaitListHead.Blink = &PopPowerSettingCallbackReturned.Header.WaitListHead;
        PopPowerSettingCallbackReturned.Header.WaitListHead.Flink = &PopPowerSettingCallbackReturned.Header.WaitListHead;
        qword_140F11BC8 = (__int64)&PopVolumeDevices;
        PopVolumeDevices = (__int64)&PopVolumeDevices;
        qword_140F11B58 = (__int64)&PopSwitches;
        PopSwitches = (__int64)&PopSwitches;
        qword_140F11B48 = (__int64)&PopFans;
        PopFans = (__int64)&PopFans;
        PopVolumeLock.Owner = 0LL;
        PopVolumeLock.Contention = 0;
        LOWORD(PopVolumeLock.Event.Header.Lock) = 1;
        PopVolumeLock.Event.Header.Size = 6;
        PopVolumeLock.Event.Header.SignalState = 0;
        LOWORD(PopPowerSettingCallbackReturned.Header.Lock) = 0;
        PopPowerSettingCallbackReturned.Header.Size = 6;
        PopPowerSettingCallbackReturned.Header.SignalState = 0;
        qword_140F11B68 = (__int64)&PopThermal;
        PopThermal = &PopThermal;
        PopWaitingForTransitionLock = 0;
        qword_140F10CE8 = 0LL;
        PopUnlockAfterSleepLock = 0LL;
        IoAddTriageDumpDataBlock((__int64)&PopThermal, (PVOID)0x10, v16, v17);
        qword_140F11B28 = (__int64)&PopActionWaiters;
        PopActionWaiters = (__int64)&PopActionWaiters;
        PopResetActionDefaults();
        PopPolicy = dword_140F11D44;
        PopDefaultPolicy(dword_140F11D44);
        *(_QWORD *)((char *)&PopAdminPolicy + 4) = 5LL;
        HIDWORD(PopAdminPolicy) = -1;
        LODWORD(PopAdminPolicy) = 2;
        qword_140F11D30 = 0xFFFFFFFF00000000uLL;
        PopFullWake = 1;
        qword_140F13338 = (__int64)&PopSstNotificationHandlerList;
        PopSstNotificationHandlerList = &PopSstNotificationHandlerList;
        PopSstNotificationHandlerListLock = 0LL;
        PopCoolingMode = 0;
        dword_140E27480 = -1;
        dword_140E27484 = 2;
        PpmInitPolicyConfiguration();
        PpmInitIdlePolicy();
        PpmPerfInitialize();
        PpmInitCoreParkingPolicy();
        PpmInitHeteroPolicy();
        PpmIdleRegisterDefaultStates();
        PopDeepSleepInitialize(0);
        PopInitializePowerSettings();
        PopInitilizeAcDcSettings();
        qword_140F10F28 = 0LL;
        PopPolicyDeviceLock = 0LL;
        PopBatteryInit();
        PopThermalInit();
        qword_140F12078 = 0LL;
        qword_140F12088 = (__int64)&PopCoolingExtensionList;
        PopCoolingExtensionList = (__int64)&PopCoolingExtensionList;
        qword_140F12098 = (__int64)&PopPowerLimitExtensionList;
        PopPowerLimitExtensionList = (__int64)&PopPowerLimitExtensionList;
        PopCoolingExtensionLock = 0LL;
        qword_140F120A8 = 0LL;
        PopPowerLimitExtensionLock = 0LL;
        dword_140F11F00 = 4;
        byte_140F11F04 = 0;
        qword_140F11F08 = (__int64)PopShutdownHandler;
        qword_140F132D8 = (__int64)&PopWakeInfoList;
        PopWakeInfoList = (__int64)&PopWakeInfoList;
        PopWakeSourceAvailable.Header.WaitListHead.Blink = &PopWakeSourceAvailable.Header.WaitListHead;
        PopWakeSourceAvailable.Header.WaitListHead.Flink = &PopWakeSourceAvailable.Header.WaitListHead;
        qword_140F13278 = (__int64)&PopWakeSourceWorkList;
        PopWakeSourceWorkList = &PopWakeSourceWorkList;
        PpmWmiIdleAccountingTimer.Header.WaitListHead.Blink = &PpmWmiIdleAccountingTimer.Header.WaitListHead;
        PpmWmiIdleAccountingTimer.Header.WaitListHead.Flink = &PpmWmiIdleAccountingTimer.Header.WaitListHead;
        qword_140F0DF98 = (__int64)PpmWmiIdleAccountingProcedure;
        PopUserPresentWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopUserPresentSetWorker;
        qword_140E67B10 = (__int64)&qword_140E67B08;
        qword_140E67B08 = (__int64)&qword_140E67B08;
        *(_QWORD *)&PpmWmiIdleAccountingTimer.Header.Lock = 8LL;
        PopAwayModeUserPresenceTimer = 8LL;
        PopUserPresentCompletedEvent.Header.WaitListHead.Blink = &PopUserPresentCompletedEvent.Header.WaitListHead;
        PopUserPresentCompletedEvent.Header.WaitListHead.Flink = &PopUserPresentCompletedEvent.Header.WaitListHead;
        PopWakeInfoCount = 0;
        PopCurrentWakeInfo = 0LL;
        PopWakeSourceLock = 0LL;
        LOWORD(PopWakeSourceAvailable.Header.Lock) = 0;
        PopWakeSourceAvailable.Header.Size = 6;
        PopWakeSourceAvailable.Header.SignalState = 1;
        PopWakeSourceWorkState = 0;
        PpmWmiIdleAccountingTimer.DueTime.QuadPart = 0LL;
        PpmWmiIdleAccountingTimer.Period = 0;
        PpmWmiIdleAccountingTimer.Processor = 0;
        PpmWmiIdleAccountingTimer.TimerDifObjTracking = 0;
        PpmWmiIdleAccountingDpc = 275;
        qword_140F0DFA0 = 0LL;
        qword_140F0DFB8 = 0LL;
        qword_140F0DF90 = 0LL;
        PopUserPresentLock = 0LL;
        PopUserPresentWorkItem.Parameter = 0LL;
        PopUserPresentWorkItem.List.Flink = 0LL;
        qword_140E67B18 = 0LL;
        dword_140E67B3C = 0;
        word_140E67B38 = 0;
        byte_140E67B3B = 0;
        LOWORD(PopUserPresentCompletedEvent.Header.Lock) = 1;
        PopUserPresentCompletedEvent.Header.Size = 6;
        PopUserPresentCompletedEvent.Header.SignalState = 0;
        PopSmartSuspendInit();
        word_140F13828 = 1;
        qword_140F13838 = (__int64)&qword_140F13830;
        qword_140F13830 = (__int64)&qword_140F13830;
        byte_140F1382A = 6;
        dword_140F1382C = 1;
        PoFxInitPowerManagement();
        dword_140F11E4C = 0;
        qword_140F11E50 = 100LL;
        qword_140F11E58 = 100LL;
        dword_140F11E60 = 100;
        PopNetInitialize(0);
        PopInitializePowerButtonHold(0);
        qword_140F0D3F8 = 0LL;
        PopSleepReliabilityDiagLock = 0LL;
        PopRecorderInit();
        PopRecordFirmwareResetReason(a2);
        TimebrokerServiceSid = PopCreateTimebrokerServiceSid();
        if ( TimebrokerServiceSid >= 0 )
        {
          PopInitializeDirectedDrips(0);
          SshInitialize(0);
LABEL_79:
          TimebrokerServiceSid = 0;
          return TimebrokerServiceSid >= 0;
        }
      }
    }
    return TimebrokerServiceSid >= 0;
  }
  if ( a1 == 1 )
  {
    if ( HviIsAnyHypervisorPresent() )
    {
      PpmExitLatencyCheckEnabled = 0;
      PpmExitLatencySamplingPercentage = 0;
    }
    qword_140F10F38 = 0LL;
    PopFanLock = 0LL;
    dword_140F1100C = 0;
    PopSendFanNoiseChangeWnf(0);
    if ( (unsigned int)PopAggressiveStandbyActionsRegValue < 0x10 )
    {
      PopAggressiveStandbyEnabledActions = PopAggressiveStandbyActionsRegValue;
    }
    qword_140F124D0 = 0LL;
    qword_140F124D8 = 0LL;
    qword_140F124C8 = 0LL;
    PopSuspendResumeNotification = 0LL;
    SshInitialize(1);
    PopUmpoInitializeChannel();
    PopUmpoInitializeMonitorChannel();
    PopPdcDeviceListLock = 0LL;
    PopDelayedPdcRegistrationWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopDelayedPdcRegistrationWorker;
    PopDelayedPdcRegistrationWorkItem.Parameter = 0LL;
    PopDelayedPdcRegistrationWorkItem.List.Flink = 0LL;
    PopEsInit(1);
    PopInitializePowerSettingCallbacks();
    TimebrokerServiceSid = PopEtInit();
    if ( TimebrokerServiceSid >= 0 )
    {
      TimebrokerServiceSid = PopPowerRequestInitialize();
      if ( TimebrokerServiceSid >= 0 )
      {
        TimebrokerServiceSid = PopPowerAggregatorInitialize(1);
        if ( TimebrokerServiceSid >= 0 )
        {
          TimebrokerServiceSid = PopInitializeHighPerfPowerRequest();
          if ( TimebrokerServiceSid >= 0 )
          {
            PopCheckPowerSourceAfterRtcWakeInitialize();
            PopWatchdogInit();
            PopInitializePowerButtonHold(1);
            PopBSDiagInitialize();
            PopInitDripsWakeAccounting();
            TimebrokerServiceSid = EmpProviderRegister(
                                     0LL,
                                     (__int64)&PopEmEntry,
                                     1u,
                                     (struct _KLOCK_ENTRIES *)&PopEmCallback,
                                     2u,
                                     &PerformanceFrequency);
            if ( TimebrokerServiceSid >= 0 )
            {
              v28 = 1;
              PopErrataDisablePrimaryDeviceFastResume = 0;
              EmClientQueryRuleState(&GUID_EM_RULE_DISABLE_DEVICE_FAST_RESUME, &v28);
              if ( v28 == 2 )
              {
                PopErrataDisablePrimaryDeviceFastResume = 1;
              }
              PopDetectSimulatedHeteroProcessors();
              PpmHeteroHgsDetectContainmentPresence(0LL, 0);
              goto LABEL_79;
            }
          }
        }
      }
    }
    return TimebrokerServiceSid >= 0;
  }
  if ( a1 != 2 )
  {
    if ( a1 != 3 )
    {
      goto LABEL_79;
    }
    TimebrokerServiceSid = PopDiagInitialize();
    if ( TimebrokerServiceSid < 0 )
    {
      return TimebrokerServiceSid >= 0;
    }
    SshInitialize(3);
    PopSleepstudyInitialize(3);
    PopTriggerDiagTraceAoAcCapability(PopPlatformAoAcCapabilityInitialized != 0 ? PopPlatformAoAc : 0);
    PopFanReportBootStartDevices();
    PopInitializeWin32kActivator();
    PopModernStandbyNotificationInit();
    PopPowerAggregatorInitialize(3);
    TimebrokerServiceSid = PopUserShutdownScenarioInitialize();
    if ( TimebrokerServiceSid < 0 )
    {
      return TimebrokerServiceSid >= 0;
    }
    v18 = 1;
    if ( PopSkipTickPolicy )
    {
      if ( PopSkipTickPolicy != 1 )
      {
        v19 = 0;
        v20 = 0;
LABEL_56:
        PoSkipTickMode = v20;
        PopDiagTraceSkipTick(v19 == 2, v18);
        goto LABEL_57;
      }
      v18 = 0;
      if ( (int)HalGetInterruptTargetInformation(2, 0, (__int64)v26) >= 0 )
      {
        PopApicMode = DWORD1(v26[1]);
        if ( DWORD1(v26[1]) == 3 )
        {
          PopApicClusterSize = DWORD2(v26[1]);
          PoSkipTickMaxOpportunisticProcessors = 8;
        }
        PoSkipTickMode = PopCheckSkipTick() == 0;
LABEL_57:
        PpmInitIllegalThrottleLogging();
        PopCheckShutdownMarker(a2);
        PopCheckAndClearBootError();
        if ( (unsigned __int8)guard_dispatch_icall_no_overrides(v21)
          || (_DWORD)PoOffCrashConfigTable && DWORD1(PoOffCrashConfigTable) )
        {
          PopDiagTraceAbnormalReset(SDWORD1(PoOffCrashConfigTable));
        }
        PopIdleWakeInitialize();
        PopAcquirePolicyLock();
        PopUpdateUpgradeInProgress(0LL);
        if ( InitIsWinPEMode )
        {
          PopLogSleepDisabled(16, 15, 0LL, 0LL);
        }
        if ( byte_140F11F74 )
        {
          PopLogSleepDisabled(17, 7, 0LL, 0LL);
        }
        v22 = 0;
        if ( (*(_BYTE *)(*(_QWORD *)(a2 + 240) + 2648LL) & 8) != 0 )
        {
          PopSecureLaunched = 1;
          v22 = 4;
        }
        if ( (HvlpFlags & 2) != 0 || !VslVsmEnabled )
        {
          if ( !v22 )
          {
LABEL_72:
            PopDeepSleepInitialize(3);
            PopInitializePowerPolicySimulate();
            if ( (PopSimulate & 1) != 0 )
            {
              byte_140F11F7E = 1;
              *(_QWORD *)&xmmword_140F11F80 = 0x19000000064LL;
              *((_QWORD *)&xmmword_140F11F80 + 1) = 0xFFFF0000000ALL;
              dword_140F11FA0 = 4;
              dword_140F11FA8 = 2;
            }
            if ( (PopSimulate & 2) != 0 )
            {
              PopCapabilities = 16843009;
              word_140F11F64 = 257;
              byte_140F11F66 = 1;
              unk_140F11F71 = 257;
            }
            PopResetCurrentPolicies();
            PopInitializeAdpm();
            PopEsInit(3);
            PopInitilizeAcDcSettings();
            Buffer = 1;
            PopUpdateConsoleDisplayState(1LL);
            ZwUpdateWnfStateData(&WNF_PO_PRIMARY_DISPLAY_VISIBLE_STATE, &Buffer, 4u, 0LL, 0LL, 0, 0);
            PopNetInitialize(3);
            PopReleasePolicyLock();
            PopIdleInitAoAcDozeS4Timer();
            PopCreateIdlePhaseWatchdog();
            PopInitializeSystemIdleDetection();
            PopHiberResumeXhciHandoffSkip = (*(_DWORD *)(*(_QWORD *)(a2 + 240) + 132LL) & 0x10000000) != 0;
            PopSetupHighPerfPowerRequest();
            PpmEnableWmiInterface();
            v23 = *(_QWORD *)(a2 + 240);
            if ( (*(_DWORD *)(v23 + 2648) & 0x8000LL) != 0 )
            {
              PopFasr = 1;
            }
            BootAppSvnInfo = *(_OWORD *)(v23 + 4416);
            PopAcquirePolicyLock();
            PopCoalescingInitialize();
            PopReleasePolicyLock();
            PopInitializeDirectedDrips(3);
            PopDripsWatchdogInitialize();
            PopSetupAudioEventNotification();
            PopSetupMixedRealitytNotification();
            PopSetupFullScrenVideoNotification();
            PopSetupUserPresencePredictionNotification();
            PopSetupSprActiveSessionChangeNotification();
            PopSetupAirplaneModeNotification();
            PopSetupBluetoothChargingNotification();
            PopSetupMobileHotspotNotification();
            PopThermalHandlePreviousShutdown();
            PopCheckpointEfiRuntimeRedirected = (*(_DWORD *)(a2 + 264) & 2) != 0;
            TtmInit();
            PopReadErrataForIncorrectLidNotification();
            PopLidReliabilityInit(v24);
            PopEvaluateInputSuppressionRequired();
            PopSetupUsb4DisplayPresenceNotification();
            PopPowerButtonSuppressionInit();
            PopBatteryQueueWork(1u);
            PopSetupKsrCallbacks();
            PopHiberEvaluateSkippingMemoryMapValidation();
            PopReadErrataSkipMemoryOverwriteRequestControlLockAction();
            goto LABEL_79;
          }
        }
        else
        {
          LOBYTE(v22) = 23;
        }
        PopLogSleepDisabled(21, v22, 0LL, 0LL);
        goto LABEL_72;
      }
    }
    v19 = 2;
    v20 = 2;
    goto LABEL_56;
  }
  PoFxRegisterDebugger();
  HalReportResourceUsage(1);
  PopBatteryInitPhaseTwo();
  TimebrokerServiceSid = PpmEventInitialize();
  if ( TimebrokerServiceSid >= 0 )
  {
    KeRegisterProcessorChangeCallback((PPROCESSOR_CALLBACK_FUNCTION)PopNewProcessorCallback, 0LL, 0);
    PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
    PopInitializeHeteroProcessors(1, 0);
    PpmReleaseLock(&PpmPerfPolicyLock);
    if ( PpmPerfArtificialDomainSetting != -1 )
    {
      PpmPerfArtificialDomainEnabled = PpmPerfArtificialDomainSetting != 0;
    }
    PpmIdleRegisterDefaultStates();
    TimebrokerServiceSid = PpmParkInitialize();
    if ( TimebrokerServiceSid >= 0 )
    {
      PpmCheckInitProcessors(0, 1);
      PpmAcquireLock(&PopFxSystemLatencyLock);
      PoFxSendSystemLatencyUpdate();
      PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
      PopPdcCsCheckSystemVolumeDevice();
      PopUpdateBackgroundCoolingStatus(0);
      ZwUpdateWnfStateData(&WNF_PO_MULTIMEDIA_POWER_MODEL, &PpmPerfMultimediaPowerModel, 4u, 0LL, 0LL, 0, 0);
      PopInitVideoWnfState();
      goto LABEL_79;
    }
  }
  return TimebrokerServiceSid >= 0;
}
