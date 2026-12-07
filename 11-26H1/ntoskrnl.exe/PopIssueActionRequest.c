/*
 * XREFs of PopIssueActionRequest
 * Callers:
 *     PopPolicyWorkerAction
 *     PopPolicyWorkerActionPromote
 * Callees:
 *     EtwShutdown
 *     KeQueryPerformanceCounter
 *     memset_0
 *     PfPowerActionNotify
 *     PoBlockConsoleSwitch
 *     PoDelistPowerStateTransitionBlocker
 *     PopAcquireAwaymodeLock
 *     PopAcquirePolicyLock
 *     PopCheckpointSystemSleep
 *     PopDiagTraceHalPostSleepStats
 *     PopDiagTraceHiberStats
 *     PopDiagTracePerfTrackData
 *     PopDiagTracePowerTransitionEnd
 *     PopDiagTracePowerTransitionStart
 *     PopDiagTracePowerTransitionTime
 *     PopDispatchStateCallout
 *     PopDispatchSuperfetchNotification
 *     PopEnableSystemSleepCheckpoint
 *     PopPotsGetActionEntryReason
 *     PopPotsLogPowerTransitionReliability
 *     PopPowerAggregatorNotifySuspendResume
 *     PopPrepareSleep
 *     PopPushPowerStateTransitionRecord
 *     PopQueueWorkItem
 *     PopReadSystemAwayModePolicy
 *     PopReleaseAwaymodeLock
 *     PopReleasePolicyLock
 *     PopResumeApps
 *     PopResumeServices
 *     PopScreenOff
 *     PopSetPowerActionWatchdogState
 *     PopSetSleepMarker
 *     PopSetSystemAwayMode
 *     PopSetSystemState
 *     PopSuspendApps
 *     PopSuspendServices
 *     PopTransitionSystemPowerState
 *     PpmBeginHighPerfRequest
 *     PpmEndHighPerfRequest
 *     RtlBootStatusDisableFlushing
 *     TtmIsEnabled
 *     TtmNotifyLowPowerStateExited
 */

__int64 __fastcall PopIssueActionRequest(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  SYSTEM_POWER_STATE v4; // r12d
  int v5; // r15d
  POWER_ACTION v6; // r14d
  char v7; // r13
  char v8; // di
  unsigned int v9; // ebx
  int v11; // ebx
  bool v12; // zf
  char v13; // di
  int v14; // esi
  char v15; // r15
  char v16; // r15
  int v17; // edi
  int v18; // eax
  int v19; // ecx
  char v20; // dl
  char v21; // bl
  char IsEnabled; // al
  char v23; // bl
  unsigned int v24; // ebx
  int v25; // ecx
  signed __int32 v26[8]; // [rsp+0h] [rbp-68h] BYREF
  char v27; // [rsp+20h] [rbp-48h]
  char v28; // [rsp+21h] [rbp-47h]
  unsigned int v29; // [rsp+28h] [rbp-40h] BYREF
  int v30; // [rsp+30h] [rbp-38h]
  int ActionEntryReason; // [rsp+34h] [rbp-34h]
  __int128 v32; // [rsp+38h] [rbp-30h] BYREF
  __int128 v33; // [rsp+48h] [rbp-20h]
  int v34; // [rsp+58h] [rbp-10h]
  int v35; // [rsp+5Ch] [rbp-Ch]
  char v36; // [rsp+C8h] [rbp+60h]

  v36 = (char)a4;
  v4 = (int)a3;
  v5 = (int)a4;
  v32 = 0LL;
  v34 = 0;
  v6 = (int)a2;
  v33 = 0LL;
  v7 = a1;
  PopAcquireAwaymodeLock(a1, a2, a3, a4);
  PopReadSystemAwayModePolicy();
  v8 = 1;
  if ( (byte_140F11E30 || byte_140F11E31)
    && v6 == PowerActionSleep
    && v4 < PowerSystemHibernate
    && (dword_140F11134 & 0xFFFFFFFA) == 0
    && dword_140F11134 != 1 )
  {
    v9 = 0;
    if ( !dword_140F11E38 )
    {
      if ( byte_140F11E31 )
      {
        if ( (PopSimulate & 0x4000000) != 0 )
        {
          PopSetSystemState(dword_140F11E38 + 4, dword_140F11E38 + 7);
        }
      }
      else
      {
        PopReleasePolicyLock();
        v9 = PopSetSystemAwayMode(1);
        PopAcquirePolicyLock();
      }
    }
    PopReleaseAwaymodeLock();
    return v9;
  }
  PopReleaseAwaymodeLock();
  if ( dword_140F11134 )
  {
    if ( dword_140F11134 == 6 || dword_140F11134 == 7 || dword_140F11134 == 11 )
    {
      v11 = 21;
    }
    else
    {
      v11 = 20;
    }
  }
  else
  {
    v11 = 1;
  }
  ActionEntryReason = PopPotsGetActionEntryReason(dword_140F11134, dword_140F11138);
  if ( v6 == PowerActionDisplayOff )
  {
    if ( !PopConsoleDisplayState )
    {
      return 3221266435LL;
    }
    PopReleasePolicyLock();
    PopScreenOff(v11);
    PopAcquirePolicyLock();
    return 0LL;
  }
  if ( (unsigned int)(v6 - 4) <= 2 )
  {
    v30 = -1073741823;
    v27 = 1;
  }
  else
  {
    v27 = 0;
    v8 = 0;
    PopSetPowerActionWatchdogState(1);
    v30 = PopPushPowerStateTransitionRecord(KeGetCurrentThread()->ApcState.Process, KeGetCurrentThread());
  }
  if ( !PsWin32CalloutsEstablished || (v12 = v8 == 0, v13 = 0, !v12) )
  {
    v13 = 1;
  }
  v14 = v5 & 0xFFFFFFFE;
  if ( v5 >= 0 )
  {
    v14 = v5 | 1;
  }
  if ( v13 )
  {
    LOBYTE(PopAction) = PopAction & 0xFD;
  }
  v15 = byte_140F111E0;
  v28 = byte_140F111E0;
  PopReleasePolicyLock();
  PpmBeginHighPerfRequest();
  if ( v7 || v13 )
  {
    v16 = 0;
    PopSleepStats = 0;
    if ( v7 )
    {
      if ( !v27 )
      {
        goto LABEL_43;
      }
      goto LABEL_44;
    }
  }
  else
  {
    if ( !v15 )
    {
      PopPowerAggregatorNotifySuspendResume(1u);
    }
    v16 = 1;
    PopSleepStats = 0;
  }
  if ( !v27 )
  {
    memset_0(&PopSleepStats, 0, 0x380uLL);
    PopDiagTracePowerTransitionStart(dword_140F11134, dword_140F11138);
    qword_140F11708 = KeQueryPerformanceCounter(0LL).QuadPart;
    PopEnableSystemSleepCheckpoint();
    PopCheckpointSystemSleep(1);
LABEL_43:
    PopSetSleepMarker(1);
  }
LABEL_44:
  if ( v13 )
  {
    v17 = PopTransitionSystemPowerState(v6, v4, v14);
  }
  else
  {
    v29 = 0;
    LOBYTE(v33) = v7;
    *(_QWORD *)((char *)&v33 + 4) = __PAIR64__(v4, v6);
    HIDWORD(v33) = v14;
    v35 = v11;
    v34 = 1;
    v18 = PopDispatchStateCallout((__int64)&v32, 0LL);
    v17 = v18;
    if ( !v7 )
    {
      if ( v18 >= 0 && !v28 )
      {
        PopPrepareSleep((__int64)&v32);
      }
      v29 = PoBlockConsoleSwitch((__int64)&v32);
    }
    if ( v17 >= 0 && !v7 )
    {
      v19 = (v14 >> 31) & 2;
      v20 = v19 | 4;
      if ( (v36 & 8) == 0 )
      {
        v20 = v19;
      }
      PfPowerActionNotify(0, v20, v4);
      PopNoMoreInput = 1;
      _InterlockedOr(v26, 0);
      if ( !v28 )
      {
        PopSuspendApps((__int64)&v32);
        PopSuspendServices((__int64)&v32);
      }
      if ( (v36 & 8) != 0 )
      {
        EtwShutdown(1);
      }
      PopDispatchSuperfetchNotification(v14, v4);
      v17 = PopTransitionSystemPowerState(v6, v4, v14);
      PopAcquirePolicyLock();
      v21 = byte_140F111E0;
      PopReleasePolicyLock();
      PopNoMoreInput = 0;
      _InterlockedOr(v26, 0);
      if ( !v21 )
      {
        PopResumeServices((__int64)&v32);
        PopPowerAggregatorNotifySuspendResume(0);
        PopResumeApps((__int64)&v32);
      }
      PfPowerActionNotify(7, 0, v4);
      v16 = 0;
    }
    v34 = 8;
    PopDispatchStateCallout((__int64)&v32, 0LL);
    IsEnabled = TtmIsEnabled();
    if ( !v7 )
    {
      if ( IsEnabled )
      {
        PopAcquirePolicyLock();
        v23 = PopTtmIsSxCompleteNotificationPending;
        PopTtmIsSxTransitionInProgress = 0;
        PopReleasePolicyLock();
        v12 = v23 == 0;
        v24 = v29;
        if ( !v12 )
        {
          TtmNotifyLowPowerStateExited(v29);
          PopAcquirePolicyLock();
          PopTtmIsSxCompleteNotificationPending = 0;
          PopReleasePolicyLock();
        }
      }
      else
      {
        v24 = v29;
      }
      v29 = v24;
      v34 = 7;
      PopDispatchStateCallout((__int64)&v32, (int *)&v29);
    }
  }
  if ( v16 )
  {
    PopPowerAggregatorNotifySuspendResume(0);
  }
  if ( !v7 && !v27 )
  {
    if ( v17 >= 0 )
    {
      qword_140F11730 = KeQueryPerformanceCounter(0LL).QuadPart;
      PopDiagTraceHiberStats(v14);
      PopDiagTracePowerTransitionTime();
      PopDiagTracePerfTrackData(v14);
      PopDiagTraceHalPostSleepStats();
      PopShutdownButtonPressTime = 0LL;
      SystemAction = v6;
      LightestSystemState = v4;
      PopSleepStats = 1;
    }
    PopCheckpointSystemSleep(41);
    PopBootStatCheckpointAvailable = 1;
    RtlBootStatusDisableFlushing(0);
    PopQueueWorkItem((__int64)&PopBsdFlushWorkItem, (WORK_QUEUE_TYPE)(v25 + 1));
    PopDiagTracePowerTransitionEnd(v17);
    PopPotsLogPowerTransitionReliability(v17, v4, ActionEntryReason);
  }
  PpmEndHighPerfRequest(2);
  PopAcquirePolicyLock();
  if ( v30 >= 0 )
  {
    PoDelistPowerStateTransitionBlocker();
  }
  PopSetPowerActionWatchdogState(0);
  return (unsigned int)v17;
}
