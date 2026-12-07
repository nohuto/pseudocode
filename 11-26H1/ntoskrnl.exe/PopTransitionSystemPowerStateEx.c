/*
 * XREFs of PopTransitionSystemPowerStateEx
 * Callers:
 *     PopTransitionSystemPowerState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmSetLazyFlushState
 *     ExAcquireTimeRefreshLockExclusive
 *     ExDeleteWakeTimerInfo
 *     ExGetNextWakeTime
 *     ExQueueWorkItem
 *     ExReleaseTimeRefreshLockExclusive
 *     ExSwapinWorkerThreads
 *     ExUpdateSystemTimeFromCmos
 *     ExWakeTimersPause
 *     ExWakeTimersResume
 *     Feature_2643880248__private_IsEnabledDeviceUsageNoInline
 *     IoFreePoDeviceNotifyList
 *     IoRaiseInformationalHardError
 *     KeQueryPerformanceCounter
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     MmLockPagableSectionByHandle
 *     MmZeroPageFileAtShutdown
 *     ObfDereferenceObject
 *     PfPowerActionNotify
 *     PnpSurpriseFailUnsafeDmaDevices
 *     PoClearBroadcast
 *     PoDelistPowerStateTransitionBlocker
 *     PoInitializeBroadcast
 *     PopAcquirePolicyLock
 *     PopAcquireTransitionLockAfterSleep
 *     PopActionRetrieveInitialState
 *     PopAdvanceSystemPowerState
 *     PopAllocateHiberContext
 *     PopBootLoaderTraceProcess
 *     PopCancelIgnoreBatteryStatusChange
 *     PopCheckForWork
 *     PopCheckpointSystemSleep
 *     PopCheckPowerSourceAfterRtcWakeCancel
 *     PopCheckPowerSourceAfterRtcWakeSet
 *     PopCheckResiliencyScenarios
 *     PopCurrentPowerState
 *     PopCurrentPowerStatePrecise
 *     PopDeferDoze
 *     PopDiagComputeEarlyHiberStats
 *     PopDiagTraceFirmwareS3Stats
 *     PopDiagTraceHibernateErrorStatus
 *     PopDiagTraceKernelQueriesAllowed
 *     PopDiagTraceMtrrError
 *     PopDiagTracePostSleepNotification
 *     PopDiagTracePreSleepNotification
 *     PopDiagTraceStateTransitionFailurePoint
 *     PopEnforceResiliencyScenarios
 *     PopEsEnterSleepShutdown
 *     PopEsExitSleep
 *     PopExecuteOnTargetProcessors
 *     PopFanSxEntry
 *     PopFanSxExit
 *     PopFastS4Check
 *     PopFilterCapabilities
 *     PopFindNextSystemPowerState
 *     PopFlushVolumes
 *     PopFxPrepareDevicesForShutdown
 *     PopGetPolicyWorker
 *     PopGracefulShutdown
 *     PopHandleWakeSources
 *     PopIgnoreBatteryStatusChange
 *     PopInitializePowerPolicySimulate
 *     PopInitSystemSleeperThread
 *     PopIsDetailedSleepReliabilityDiagEnabled
 *     PopIsDozeSupported
 *     PopIsMostRecentWakeAttended
 *     PopNewWakeInfo
 *     PopNotifyCallbacksPreSleep
 *     PopNotifyTelemetryOsState
 *     PopPowerAggregatorNotifySystemWake
 *     PopProcessDeviceWakeSource
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PopQpcTimeInMs
 *     PopQueryMostRecentWakeSourceAttributes
 *     PopQueryPowerSettingUlong
 *     PopReadShutdownPolicy
 *     PopReleasePolicyLock
 *     PopResetActionDefaults
 *     PopRunMaximumIrpWorkers
 *     PopSaveLidReliabilityState
 *     PopSetDevicesSystemState
 *     PopSetPowerActionState
 *     PopSetPowerActionWatchdogState
 *     PopSetShutdownMarker
 *     PopSetSleepMarker
 *     PopThermalSxEntry
 *     PopTransitionCheckpoint
 *     PopTransitionGetWakeTimerType
 *     PopUmpoSendFlushSleepStudyLoggerNotification
 *     PopUpdateSystemIdleContext
 *     PopZeroHiberFile
 *     PoSetUserPresent
 *     PpmCheckPausePpmEngineForSx
 *     PpmCheckResumePpmEngineFromSx
 *     PpmPerfReApplyStates
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     RtlBootStatusDisableFlushing
 *     RtlInitUnicodeString
 *     RtlSetSystemBootStatusEx
 *     SshSessionManagerTracePostSleepNotification
 *     StringCchPrintfW
 *     WheaResumedFromHibernate
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopTransitionSystemPowerStateEx(int *a1)
{
  int *v2; // rbx
  int *v3; // r14
  PEPROCESS v4; // rsi
  PETHREAD v5; // r13
  char v6; // cl
  int v7; // eax
  int v8; // r12d
  int v9; // ecx
  unsigned int v10; // eax
  int *v11; // rbx
  _DWORD *v12; // rsi
  int v13; // eax
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // rax
  char v17; // cl
  __int64 v18; // rcx
  char v19; // r14
  unsigned __int64 v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  struct _KLOCK_ENTRIES *v24; // r9
  int v25; // eax
  char v26; // al
  int v27; // eax
  char NextSystemPowerState; // al
  int HiberContext; // eax
  int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  struct _KLOCK_ENTRIES *v34; // r9
  LONG v35; // ecx
  int inited; // eax
  __int64 v37; // r10
  __int64 v38; // rbx
  char v39; // r11
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  struct _KLOCK_ENTRIES *v49; // r9
  PETHREAD v50; // rdx
  int v51; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int v53; // ecx
  _DWORD *v54; // r15
  __int64 i; // rdx
  __int64 v56; // rcx
  __int64 j; // rdx
  __int64 v58; // rcx
  unsigned __int64 v59; // rcx
  unsigned __int64 v60; // rdx
  char v61; // r8
  unsigned __int64 *v62; // rbx
  unsigned __int64 **v63; // rsi
  bool NextWakeTime; // al
  char v65; // r8
  bool v66; // al
  int v67; // r8d
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  struct _KLOCK_ENTRIES *v73; // r9
  __int64 v74; // rax
  int v75; // eax
  void *v76; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-99h]
  int CheckStamp; // [rsp+30h] [rbp-89h]
  HANDLE ProcessId[2]; // [rsp+50h] [rbp-69h] BYREF
  PETHREAD Thread; // [rsp+60h] [rbp-59h] BYREF
  PEPROCESS Process; // [rsp+68h] [rbp-51h] BYREF
  LARGE_INTEGER v83; // [rsp+70h] [rbp-49h] BYREF
  _QWORD *v84; // [rsp+78h] [rbp-41h] BYREF
  _QWORD *v85; // [rsp+80h] [rbp-39h] BYREF
  _QWORD v86[2]; // [rsp+88h] [rbp-31h] BYREF
  int v87; // [rsp+98h] [rbp-21h] BYREF
  char *v88; // [rsp+A0h] [rbp-19h]
  int v89; // [rsp+A8h] [rbp-11h]
  int v90; // [rsp+B0h] [rbp-9h]
  unsigned __int64 v91; // [rsp+B8h] [rbp-1h]
  int v92; // [rsp+C0h] [rbp+7h]
  char v93; // [rsp+120h] [rbp+67h] BYREF
  int v94; // [rsp+128h] [rbp+6Fh] BYREF
  int v95; // [rsp+130h] [rbp+77h] BYREF
  struct _KPROCESS *v96; // [rsp+138h] [rbp+7Fh]

  v86[0] = 0x20000LL;
  *((_BYTE *)a1 + 12) = 0;
  v2 = a1 + 27;
  *((_BYTE *)a1 + 24) = 0;
  v3 = a1 + 83;
  a1[7] = 0;
  *((_QWORD *)a1 + 8) = 0LL;
  *((_QWORD *)a1 + 5) = 0LL;
  v86[1] = &word_140C19FD0;
  a1[25] = 0;
  a1[28] = 1;
  a1[29] = 1;
  v4 = 0LL;
  *((_QWORD *)a1 + 25) = 0LL;
  v5 = 0LL;
  *((_QWORD *)a1 + 22) = 0LL;
  *((_QWORD *)a1 + 23) = 0LL;
  *((_QWORD *)a1 + 38) = 0LL;
  *((_BYTE *)a1 + 216) = 1;
  *((_BYTE *)a1 + 336) = 0;
  *((_QWORD *)a1 + 40) = 0LL;
  a1[82] = 1;
  *((_QWORD *)a1 + 24) = 0LL;
  v85 = v86;
  v84 = v86;
  a1[27] = 0;
  a1[83] = 0;
  v94 = 0;
  v95 = 0;
  v96 = 0LL;
  Process = 0LL;
  Thread = 0LL;
  v83.QuadPart = 0LL;
  a1[85] = (PopSimulate & 0x10000) != 0 ? 300000000 : 600000000;
  *(_OWORD *)ProcessId = 0LL;
  a1[22] = 0;
  PopTransitionCheckpoint(8, 1);
  if ( *a1 == 2 )
  {
    PnpSurpriseFailUnsafeDmaDevices();
  }
  if ( *a1 == 4 )
  {
    PopReadShutdownPolicy();
  }
  PopAcquireTransitionLockAfterSleep();
  MmLockPagableSectionByHandle(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
  PopRunMaximumIrpWorkers();
  PopUnlockAfterSleepWorkItem.Parameter = 0LL;
  PopUnlockAfterSleepWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopUnlockAfterSleepWorker;
  PopUnlockAfterSleepWorkItem.List.Flink = 0LL;
  CmSetLazyFlushState(0);
  PopNotifyCallbacksPreSleep();
  ExSwapinWorkerThreads(0);
  v6 = 0;
  if ( dword_140F112D4 == 1 )
  {
    v6 = 2;
  }
  v7 = PoInitializeBroadcast(v6);
  a1[22] = v7;
  if ( v7 < 0 )
  {
    ExQueueWorkItem(&PopUnlockAfterSleepWorkItem, DelayedWorkQueue);
    *v2 = 5;
    goto LABEL_241;
  }
  PopCheckPowerSourceAfterRtcWakeCancel();
  PopCurrentPowerStatePrecise(a1 + 30, &v83);
  PopAcquirePolicyLock();
  *((_BYTE *)a1 + 48) = 1;
  PopFilterCapabilities((__int128 *)&PopCapabilities, (__int64)&unk_140F111F8);
  if ( (byte_140F11121 & 0xFD) != 0 )
  {
    PopReleasePolicyLock();
    PoClearBroadcast();
    ExQueueWorkItem(&PopUnlockAfterSleepWorkItem, DelayedWorkQueue);
    *v2 = 6;
    a1[22] = -1073741791;
    goto LABEL_241;
  }
  if ( !byte_140F11121 )
  {
    PopResetActionDefaults();
  }
  PopSetPowerActionState(3);
  *(_QWORD *)&qword_140F11168 = qword_140F110B0;
  PopIgnoreBatteryStatusChange();
  PopCheckResiliencyScenarios();
  PopEnforceResiliencyScenarios(a1 + 52);
  PopExecuteOnTargetProcessors((__int64)&KeActiveProcessors, (__int64)PpmStopIllegalProcessorThrottleLogging, 0LL, 0LL);
  v8 = 6;
  if ( *a1 == 6 )
  {
    LODWORD(qword_140F11124) = 6;
  }
  v9 = *a1;
  if ( (unsigned int)(*a1 - 4) <= 2 )
  {
    PoPowerDownActionInProgress = 1;
    if ( v9 == 5 )
    {
      PoPowerResetActionInProgress = 1;
    }
    if ( PopHiberInfo && FileObject && (unsigned int)MmZeroPageFileAtShutdown() )
    {
      PopZeroHiberFile(PopHiberInfo, FileObject);
    }
  }
  v10 = *a1 - 2;
  *((_BYTE *)a1 + 72) = 0;
  v11 = a1 + 4;
  a1[4] = 0;
  if ( v10 <= 1 )
  {
    PoPowerDownActionInProgress = 1;
  }
  *((_BYTE *)a1 + 96) = 0;
  v12 = a1 + 82;
LABEL_25:
  a1[22] = -1073741536;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !*((_BYTE *)a1 + 48) )
      {
        PopAcquirePolicyLock();
        *((_BYTE *)a1 + 48) = 1;
      }
      if ( !(_DWORD)qword_140F11124 )
      {
        v4 = v96;
        v2 = a1 + 27;
        a1[27] = 6;
        a1[22] = 0;
        goto LABEL_178;
      }
      *((_BYTE *)a1 + 104) = PopAction;
      LOBYTE(PopAction) = 0;
      v13 = a1[22];
      if ( v13 == -1073741536 )
      {
        if ( (a1[26] & 2) != 0 && dword_140F1112C >= 0 && (dword_140F1112C & 3) != 0 )
        {
          PopGetPolicyWorker(2);
          v2 = a1 + 27;
          a1[27] = 8;
LABEL_89:
          v4 = v96;
          goto LABEL_178;
        }
        PopActionRetrieveInitialState((int *)&qword_140F11124 + 1, a1 + 4, &dword_140F1114C, (_BYTE *)a1 + 72);
        if ( (unsigned int)(qword_140F11124 - 4) <= 2 )
        {
          byte_140F11122 = 1;
          dword_140F1112C = a1[2];
        }
        a1[22] = 0;
      }
      else if ( v13 < 0 )
      {
        goto LABEL_176;
      }
      PopReleasePolicyLock();
      *((_BYTE *)a1 + 48) = 0;
      *v12 = 1;
      *v3 = 0;
      PopQueryPowerSettingUlong(&GUID_ALLOW_RTC_WAKE, v12, v3);
      if ( (dword_140F1112C & 0x40000000) != 0 )
      {
        *v12 = 0;
        *v3 = 0;
      }
      if ( !byte_140F11216 && !byte_140F11204 && !byte_140F1120B )
      {
        *v3 = 0;
      }
      PopInitializePowerPolicySimulate();
      dword_140F11150 = dword_140F1114C;
      v14 = (dword_140F1112C & 0x10000000) != 0 ? 2 : 0;
      a1[23] = v14;
      PopAdvanceSystemPowerState(&dword_140F11150, v14, SHIDWORD(qword_140F11124), *v11);
      if ( (a1[2] & 8) != 0 )
      {
        byte_140F11360 = 1;
        *((_BYTE *)a1 + 24) = 0;
        dword_140F11154 = 5;
        a1[8] = 6;
        v15 = dword_140F1114C;
      }
      else
      {
        if ( PopFastS4Check() )
        {
          a1[8] = dword_140F1114C;
          dword_140F11154 = 5;
          *((_BYTE *)a1 + 24) = 1;
          a1[13] = 6;
          v16 = 6LL;
          goto LABEL_49;
        }
        dword_140F11154 = dword_140F1114C;
        a1[8] = dword_140F1114C;
        v15 = dword_140F1114C;
        *((_BYTE *)a1 + 24) = 0;
      }
      v16 = *((unsigned int *)PopPowerStateHandlerLookup + v15);
      a1[13] = v16;
      if ( (unsigned int)v16 > 6 )
      {
        goto LABEL_66;
      }
LABEL_49:
      if ( !qword_140F11EA8[3 * v16] )
      {
LABEL_66:
        NextSystemPowerState = PopFindNextSystemPowerState(*v11, *((_BYTE *)a1 + 24), (_BYTE *)a1 + 72);
        *((_BYTE *)a1 + 36) = NextSystemPowerState;
        if ( !NextSystemPowerState )
        {
          goto LABEL_176;
        }
        goto LABEL_67;
      }
      if ( (a1[2] & 8) != 0 )
      {
        v17 = 6;
LABEL_54:
        PopSetSleepMarker(v17);
        goto LABEL_56;
      }
      if ( !byte_140F11122 )
      {
        v17 = dword_140F1114C;
        goto LABEL_54;
      }
      PopSetShutdownMarker();
      PopSaveLidReliabilityState(v18);
LABEL_56:
      PopAcquirePolicyLock();
      if ( (PopAction & 6) != 0 )
      {
        *((_BYTE *)a1 + 48) = 1;
        goto LABEL_25;
      }
      v19 = *(_BYTE *)(PopSmartSuspendDecision + 2);
      v20 = *(_QWORD *)(PopSmartSuspendDecision + 56);
      PopReleasePolicyLock();
      PopCheckpointSystemSleep(10);
      byte_140F11148 = 3;
      PopDiagTraceKernelQueriesAllowed(*((_BYTE *)a1 + 72));
      if ( !*((_BYTE *)a1 + 72) )
      {
        break;
      }
      v25 = PopSetDevicesSystemState(v22, v21, v23, v24);
      a1[22] = v25;
      if ( v25 >= 0 )
      {
        *((_BYTE *)a1 + 96) = 1;
        break;
      }
      if ( v25 == -1073741536 )
      {
        break;
      }
      v26 = PopFindNextSystemPowerState(*v11, *((_BYTE *)a1 + 24), (_BYTE *)a1 + 72);
      *((_BYTE *)a1 + 36) = v26;
      v3 = a1 + 83;
      if ( !v26 )
      {
        v2 = a1 + 27;
        a1[27] = 9;
        goto LABEL_89;
      }
      v12 = a1 + 82;
LABEL_67:
      a1[22] = 0;
    }
    v27 = a1[22];
    if ( v27 != -1073741536 )
    {
      break;
    }
    v3 = a1 + 83;
    v12 = a1 + 82;
  }
  if ( v27 < 0 )
  {
    v3 = a1 + 83;
LABEL_176:
    v4 = v96;
  }
  else
  {
    PopCheckpointSystemSleep(13);
    v2 = a1 + 27;
    HiberContext = PopAllocateHiberContext(a1 + 27);
    a1[22] = HiberContext;
    if ( HiberContext < 0 )
    {
LABEL_88:
      v3 = a1 + 83;
      goto LABEL_89;
    }
    a1[25] = PopNotifyTelemetryOsState(qword_140F11124, dword_140F1114C, dword_140F11154, a1[2], 1);
    PopTransitionCheckpoint(9, 0);
    if ( !byte_140F11122 )
    {
      PopCurrentPowerState(a1 + 30);
      if ( (unsigned int)Feature_2643880248__private_IsEnabledDeviceUsageNoInline() )
      {
        PopAcquirePolicyLock();
        PopDiagTracePreSleepNotification(
          a1[8],
          dword_140F11154,
          dword_140F11134,
          dword_140F11138,
          a1[25],
          (__int64)(a1 + 30),
          (__int64)qword_140F11140);
        PopReleasePolicyLock();
      }
      else
      {
        PopDiagTracePreSleepNotification(
          a1[8],
          dword_140F11154,
          dword_140F11134,
          dword_140F11138,
          a1[25],
          (__int64)(a1 + 30),
          (__int64)qword_140F11140);
      }
      PopCheckpointSystemSleep(16);
      PopUmpoSendFlushSleepStudyLoggerNotification();
    }
    PopEsEnterSleepShutdown();
    PopThermalSxEntry();
    PopFanSxEntry();
    if ( !*((_BYTE *)a1 + 12) )
    {
      if ( byte_140F11122 )
      {
        v93 = 1;
        v87 = 5;
        v88 = &v93;
        v89 = 1;
        v90 = 11;
        v91 = 0xFFFFF780000002C4uLL;
        v92 = 4;
        RtlSetSystemBootStatusEx((__int64)&v87, 2u, 0LL);
      }
      *((_BYTE *)a1 + 12) = 1;
    }
    v30 = 5;
    if ( !*((_BYTE *)a1 + 24) )
    {
      v30 = dword_140F1114C;
    }
    PopFlushVolumes(v30);
    if ( dword_140F11154 < dword_140F1114C )
    {
      dword_140F11154 = dword_140F1114C;
    }
    byte_140F11148 = 2;
    if ( byte_140F11122 )
    {
      PopFxPrepareDevicesForShutdown(v32, v31, v33, v34);
      IoFreePoDeviceNotifyList((_BYTE *)(*(_QWORD *)&qword_140F11168 + 48LL));
      if ( dword_140F11134 == 2 )
      {
        PopCriticalShutdownInProgress = 1;
      }
      PopTransitionCheckpoint(8, 2);
      PopGracefulShutdown();
    }
    v35 = a1[13];
    KeMtrrComparisonFailed = 0;
    inited = PopInitSystemSleeperThread(v35, (_KEVENT *)(a1 + 56), ProcessId);
    a1[22] = inited;
    if ( inited < 0 )
    {
      *v2 = 20;
      goto LABEL_88;
    }
    if ( !byte_140F111E0 )
    {
      ExWakeTimersPause();
      byte_140F111E0 = 1;
    }
    *((_QWORD *)a1 + 19) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v37 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v38 = PopWakeAlarmTimeOverrideAc;
    *((_QWORD *)a1 + 20) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *((_QWORD *)a1 + 23) = 0LL;
    if ( v38 || PopWakeAlarmTimeOverrideDc )
    {
      *((_QWORD *)a1 + 23) = -3LL;
    }
    else
    {
      v39 = byte_140F11F74;
      if ( byte_140F11F74
        && dword_140F1114C == 5
        && !byte_140F11360
        && dword_140F11134 != 2
        && v19
        && v20 != -1LL
        && v20 > *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *((_QWORD *)a1 + 39) = v20 - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *((_QWORD *)a1 + 22) = v20 + *((_QWORD *)a1 + 19) - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        goto LABEL_102;
      }
      if ( !*((_DWORD *)PopPolicy + 22)
        || dword_140F1114C == 5
        || !PopIsDozeSupported(&PopCapabilities)
        || (dword_140F1112C & 0x40000000) != 0 )
      {
        if ( v39 && dword_140F1114C == 5 && !byte_140F11360 && qword_140F11058 && dword_140F11134 == 11 )
        {
          v43 = qword_140F11058 - v37;
          *((_QWORD *)a1 + 39) = qword_140F11058 - v37;
          v44 = v43 - 10000000LL * (unsigned int)PopSmartUserPresenceWakeOffset;
          v45 = *((_QWORD *)a1 + 19);
          *((_QWORD *)a1 + 39) = v44;
          *((_QWORD *)a1 + 22) = v44 + v45;
LABEL_102:
          *((_QWORD *)a1 + 23) = -2LL;
        }
      }
      else
      {
        v41 = *((_QWORD *)a1 + 19);
        *((_QWORD *)a1 + 22) = v41;
        v42 = *(unsigned int *)(v40 + 88);
        *((_QWORD *)a1 + 23) = -1LL;
        *((_QWORD *)a1 + 22) = v41 + 10000000 * v42;
      }
    }
    if ( *((_QWORD *)a1 + 23) == -1LL && !qword_140F111F0 )
    {
      qword_140F111F0 = *((_QWORD *)a1 + 19);
    }
    memset_0(qword_140F11198, 0, 0x48uLL);
    dword_140F11190 = 3;
    if ( *((_QWORD *)a1 + 23) == -3LL )
    {
      qword_140F111A8[0] = -3LL;
      qword_140F11198[0] = v38;
      qword_140F111C0 = *((_QWORD *)a1 + 23);
      qword_140F111B0 = PopWakeAlarmTimeOverrideDc;
      goto LABEL_120;
    }
    if ( byte_140F11360 )
    {
LABEL_120:
      v3 = a1 + 83;
    }
    else
    {
      v3 = a1 + 83;
      if ( dword_140F11134 != 14 )
      {
        v54 = a1 + 82;
        if ( dword_140F1114C == 5 && *v54 != 1 && *v3 != 1 )
        {
          PopQueryPowerSettingUlong(&GUID_LEGACY_RTC_MITIGATION, a1 + 48, a1 + 49);
          if ( a1[48] || a1[49] )
          {
            *v54 = 0;
            *v3 = 0;
          }
        }
        if ( *((_QWORD *)a1 + 22) )
        {
          if ( *((_QWORD *)a1 + 23) == -2LL )
          {
            if ( *v54 )
            {
              qword_140F11198[0] = *((_QWORD *)a1 + 22);
              qword_140F111A8[0] = *((_QWORD *)a1 + 23);
            }
            if ( *v3 )
            {
              qword_140F111B0 = *((_QWORD *)a1 + 22);
              qword_140F111C0 = *((_QWORD *)a1 + 23);
            }
          }
          else
          {
            for ( i = 0LL; i != 2; ++i )
            {
              v56 = 3 * i;
              qword_140F11198[v56] = *((_QWORD *)a1 + 22);
            }
            for ( j = 0LL; j != 2; ++j )
            {
              v58 = 3 * j;
              qword_140F111A8[v58] = *((_QWORD *)a1 + 23);
            }
          }
        }
        v59 = qword_140F111E8;
        *((_QWORD *)a1 + 8) = qword_140F111E8;
        if ( v59 && (v60 = *((_QWORD *)a1 + 19) + 20000000LL, v59 < v60) )
        {
          *((_QWORD *)a1 + 8) = v60;
        }
        else
        {
          v60 = v59;
        }
        if ( *v54 )
        {
          if ( *v54 != 2 || (v61 = 1, PopSimulate < 0) )
          {
            v61 = 0;
          }
          *((_BYTE *)a1 + 169) = v61;
          v62 = (unsigned __int64 *)(a1 + 10);
          v63 = (unsigned __int64 **)(a1 + 50);
          NextWakeTime = ExGetNextWakeTime(
                           v60 + 1,
                           *((_QWORD *)a1 + 22),
                           v61,
                           (unsigned __int64 *)a1 + 5,
                           (unsigned __int64 **)a1 + 25);
          *((_BYTE *)a1 + 336) = NextWakeTime;
          if ( NextWakeTime )
          {
            qword_140F11198[0] = *v62;
            qword_140F111A8[0] = (__int64)*v63;
          }
        }
        else
        {
          v62 = (unsigned __int64 *)(a1 + 10);
          v63 = (unsigned __int64 **)(a1 + 50);
        }
        if ( *v3 )
        {
          if ( *v3 != 2 || (v65 = 1, PopSimulate < 0) )
          {
            v65 = 0;
          }
          *((_BYTE *)a1 + 169) = v65;
          v66 = ExGetNextWakeTime(*((_QWORD *)a1 + 8) + 1LL, *((_QWORD *)a1 + 22), v65, v62, v63);
          *((_BYTE *)a1 + 336) = v66;
          if ( v66 )
          {
            qword_140F111B0 = *v62;
            qword_140F111C0 = (__int64)*v63;
          }
        }
      }
    }
    qword_140F111A0[0] = qword_140F11198[0];
    if ( qword_140F11198[0] && qword_140F11198[0] < *((_QWORD *)a1 + 19) + (unsigned __int64)(unsigned int)a1[85] )
    {
      qword_140F111A0[0] = *((_QWORD *)a1 + 19) + (unsigned int)a1[85];
    }
    qword_140F111B8 = qword_140F111B0;
    if ( qword_140F111B0 && qword_140F111B0 < *((_QWORD *)a1 + 19) + (unsigned __int64)(unsigned int)a1[85] )
    {
      qword_140F111B8 = *((_QWORD *)a1 + 19) + (unsigned int)a1[85];
    }
    a1[80] = PopTransitionGetWakeTimerType(qword_140F111A8[0]);
    a1[81] = PopTransitionGetWakeTimerType(qword_140F111C0);
    qword_140F11710 = KeQueryPerformanceCounter(0LL).QuadPart;
    ExAcquireTimeRefreshLockExclusive();
    ExUpdateSystemTimeFromCmos(1, 1u);
    ExReleaseTimeRefreshLockExclusive();
    guard_dispatch_icall_no_overrides(qword_140F111A0[0], qword_140F111B8);
    PopBootStatCheckpointAvailable = 0;
    PpmCheckPausePpmEngineForSx();
    PsLookupProcessByProcessId(ProcessId[0], &Process);
    PsLookupThreadByThreadId(ProcessId[1], &Thread);
    PopSetDevicesSystemState(v47, v46, v48, v49);
    *((_BYTE *)a1 + 96) = 1;
    PopNewWakeInfo();
    v4 = Process;
    *((_QWORD *)a1 + 38) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v5 = Thread;
    v50 = Thread;
    a1[28] = dword_140F11E2C;
    v51 = PopPushPowerStateTransitionRecordWithCallback(v4, v50, 0LL, 0, 0LL);
    KeSetEvent((PRKEVENT)(a1 + 62), 0, 1u);
    KeWaitForSingleObject(a1 + 68, Executive, 0, 0, 0LL);
    if ( v51 >= 0 )
    {
      PoDelistPowerStateTransitionBlocker();
    }
    qword_140F11400 = 0LL;
    a1[22] = a1[75];
    PopSetPowerActionWatchdogState(2);
    CurrentThread = KeGetCurrentThread();
    v53 = dword_140F1114C;
    if ( PoResumeFromHibernate )
    {
      v53 = dword_140F11154;
    }
    dword_140F11158 = v53;
    PopTransitionCritialResumeThread = (__int64)CurrentThread;
    if ( (a1[2] & 8) != 0 )
    {
      a1[8] = 6;
    }
    else
    {
      a1[8] = dword_140F1114C;
      v8 = dword_140F1114C;
    }
    v67 = dword_140F11158;
    CheckStamp = a1[81];
    v68 = a1[80];
    a1[7] = dword_140F11158;
    PopDiagTracePostSleepNotification(v8, dword_140F11154, v67, qword_140F111A0[0], qword_140F111B8, v68, CheckStamp);
    if ( KeMtrrComparisonFailed )
    {
      PopDiagTraceMtrrError();
    }
    if ( a1[22] < 0 && dword_140F1114C == 5 )
    {
      *(_OWORD *)ProcessId = 0LL;
      StringCchPrintfW(&PopHibernationErrorSubstitutionString, 0x80uLL, L"0x%x");
      RtlInitUnicodeString((PUNICODE_STRING)ProcessId, &PopHibernationErrorSubstitutionString);
      IoRaiseInformationalHardError(STATUS_HIBERNATION_FAILURE, (PUNICODE_STRING)ProcessId, 0LL);
      PopDiagTraceHibernateErrorStatus(a1[22]);
    }
  }
  v2 = a1 + 27;
LABEL_178:
  if ( *((_BYTE *)a1 + 48) )
  {
    PopReleasePolicyLock();
  }
  if ( byte_140F11360 )
  {
    qword_140F11920 = KeQueryPerformanceCounter(0LL).QuadPart;
    dword_140F11344 = PopQpcTimeInMs(&qword_140F11918, &qword_140F11920);
  }
  if ( a1[22] >= 0 )
  {
    qword_140F11180 = *((_QWORD *)a1 + 38);
    ExUpdateSystemTimeFromCmos(1, 1u);
    LOBYTE(v69) = 1;
    if ( (unsigned int)guard_dispatch_icall_no_overrides(v69, 0LL) )
    {
      *((_BYTE *)a1 + 168) = 1;
    }
    qword_140F11728 = KeQueryPerformanceCounter(0LL).QuadPart;
    PfPowerActionNotify(2, 0, 0);
    qword_140F11178 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PopDiagComputeEarlyHiberStats();
    if ( a1[7] == 4 )
    {
      PopDiagTraceFirmwareS3Stats();
    }
  }
  byte_140F11149 = 1;
  PoPowerDownActionInProgress = 0;
  PoPowerResetActionInProgress = 0;
  if ( *((_BYTE *)a1 + 96) )
  {
    PfPowerActionNotify(3, 0, 0);
    PopSetDevicesSystemState(v71, v70, v72, v73);
    PfPowerActionNotify(3, 1, 0);
  }
  if ( a1[22] >= 0 )
  {
    WheaResumedFromHibernate();
  }
  PpmCheckResumePpmEngineFromSx();
  PopCurrentPowerStatePrecise(a1 + 30, &v83);
  if ( *((_BYTE *)a1 + 168) )
  {
    ZwUpdateWnfStateData(&WNF_BOOT_INVALID_TIME_SOURCE, 0LL, 0, 0LL, 0LL, 0, 0);
  }
  if ( PopIsDetailedSleepReliabilityDiagEnabled() )
  {
    PopBootStatCheckpointAvailable = 1;
  }
  else
  {
    RtlBootStatusDisableFlushing(1);
  }
  PopCheckpointSystemSleep(56);
  a1[25] = PopNotifyTelemetryOsState(qword_140F11124, dword_140F1114C, dword_140F11154, a1[2], 0);
  PopCancelIgnoreBatteryStatusChange();
  PopExecuteOnTargetProcessors((__int64)&KeActiveProcessors, (__int64)PpmStartIllegalProcessorThrottleLogging, 0LL, 0LL);
  if ( *((_BYTE *)a1 + 48) )
  {
    PopReleasePolicyLock();
    *((_BYTE *)a1 + 48) = 0;
  }
  if ( *((_BYTE *)a1 + 96) )
  {
    PopProcessDeviceWakeSource();
  }
  PoClearBroadcast();
  *(_QWORD *)&qword_140F11168 = 0LL;
  PopFanSxExit();
  PopEsExitSleep();
  a1[29] = dword_140F11E2C;
  PopSpoilEstimatesOnPowerStateTransitionWorkItem.Parameter = 0LL;
  PopSpoilEstimatesOnPowerStateTransitionWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PopSpoilEstimatesOnPowerStateTransitionWorker;
  PopSpoilEstimatesOnPowerStateTransitionWorkItem.List.Flink = 0LL;
  ExQueueWorkItem(&PopSpoilEstimatesOnPowerStateTransitionWorkItem, DelayedWorkQueue);
  if ( a1[22] >= 0 )
  {
    PopCurrentPowerState(a1 + 30);
  }
  if ( *((_BYTE *)a1 + 96) )
  {
    PopHandleWakeSources();
  }
  if ( a1[22] >= 0 )
  {
    PopQueryMostRecentWakeSourceAttributes(&v94, &v85, &v84, &v95, (__int64)Timeout);
    SshSessionManagerTracePostSleepNotification(
      qword_140F111A0[0],
      qword_140F111B8,
      a1[80],
      (struct _KLOCK_ENTRIES *)(unsigned int)a1[81],
      a1[33],
      a1[32],
      (__int64)v85,
      (__int64)v84,
      v94);
  }
  if ( !*((_BYTE *)a1 + 48) )
  {
    PopAcquirePolicyLock();
    *((_BYTE *)a1 + 48) = 1;
  }
  if ( a1[22] >= 0 )
  {
    PopUpdateSystemIdleContext(1);
    PopPowerAggregatorNotifySystemWake(a1[7]);
    LOBYTE(PopAction) = 0;
    if ( (unsigned __int64)dword_140F11190 >= 3 )
    {
      if ( !PopIsMostRecentWakeAttended() )
      {
        PopFullWake = 0;
        PopPendingUserPresenceDuringSystemSleep = 0;
        PopPendingUserPresenceMonitorOnReason = 0;
      }
    }
    else
    {
      qword_140F111E8 = qword_140F111A0[3 * dword_140F11190];
      v74 = qword_140F111A8[3 * dword_140F11190];
      PopFullWake = 0;
      PopPendingUserPresenceDuringSystemSleep = 0;
      PopPendingUserPresenceMonitorOnReason = 0;
      switch ( v74 )
      {
        case -1LL:
          if ( PopDeferDoze(a1[82], *v3, (_BYTE *)a1 + 120) )
          {
            LODWORD(qword_140F11124) = *a1;
            v75 = a1[1];
            LOBYTE(PopAction) = PopAction | 2;
            goto LABEL_222;
          }
          LOBYTE(PopAction) = PopAction | 2;
          qword_140F11124 = 0x500000002LL;
LABEL_223:
          *((_BYTE *)a1 + 216) = 0;
          break;
        case -2LL:
          if ( !qword_140F11188 )
          {
            qword_140F11188 = qword_140F11178;
          }
          break;
        case -3LL:
          PopWakeAlarmTimeOverrideAc = 0LL;
          PopWakeAlarmTimeOverrideDc = 0LL;
          break;
        default:
          if ( dword_140F11E2C == 1 )
          {
            if ( !*v3 )
            {
              LODWORD(qword_140F11124) = *a1;
              v75 = a1[1];
              LOBYTE(PopAction) = 2;
LABEL_222:
              HIDWORD(qword_140F11124) = v75;
              goto LABEL_223;
            }
          }
          else if ( !*v3 && a1[28] == a1[29] )
          {
            PopCheckPowerSourceAfterRtcWakeSet();
          }
          break;
      }
    }
  }
  if ( byte_140F111E0 && *((_BYTE *)a1 + 216) )
  {
    ExWakeTimersResume();
    byte_140F111E0 = 0;
    qword_140F111E8 = 0LL;
  }
  if ( PoResumeFromHibernate )
  {
    PopBootLoaderTraceProcess();
  }
  byte_140F11360 = 0;
  PopResetActionDefaults();
  PopSetPowerActionState(2);
  PopReleasePolicyLock();
  if ( PopPendingUserPresenceDuringSystemSleep )
  {
    PoSetUserPresent(PopPendingUserPresenceMonitorOnReason);
  }
  ExQueueWorkItem(&PopUnlockAfterSleepWorkItem, DelayedWorkQueue);
  PopCheckForWork();
  if ( a1[22] >= 0 )
  {
    PpmPerfReApplyStates();
  }
  dword_140F11134 = 17;
  qword_140F118B0 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - qword_140F0C250;
  v76 = (void *)*((_QWORD *)a1 + 25);
  if ( v76 )
  {
    ExDeleteWakeTimerInfo(v76);
    *((_QWORD *)a1 + 25) = 0LL;
  }
  PopTransitionCritialResumeThread = 0LL;
LABEL_241:
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  if ( *v2 )
  {
    PopDiagTraceStateTransitionFailurePoint(a1[22], *v2);
  }
  return (unsigned int)a1[22];
}
