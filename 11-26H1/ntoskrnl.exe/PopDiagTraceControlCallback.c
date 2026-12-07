/*
 * XREFs of PopDiagTraceControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     ExTraceTimerResolution
 *     PfLockSharedAcquire
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceDeepSleepConstraintRundown
 *     PopDiagTraceDeviceComplianceRundown
 *     PopDiagTraceDynamicTickStatusRundown
 *     PopDiagTraceFxRundown
 *     PopDiagTracePlatformRoleRundown
 *     PopDiagTracePowerRequestCreate
 *     PopDiagTracePowerStateEventRundown
 *     PopDiagTraceSystemIdleRundown
 *     PopDiagTraceSystemLatencyUpdate
 *     PopLoggingInformation
 *     PopPlTraceLogPowerPlane
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopRundownPowerLimitRequests
 *     PopRundownPowerSettings
 *     PopRundownThermalRequests
 *     PopThermalTraceRundownEvents
 *     PopTraceStandbyConnectivityRundown
 *     PopTransitionTelemetryOsState
 */

void __fastcall PopDiagTraceControlCallback(
        __int64 SourceId,
        __int64 ControlCode,
        __int64 Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        int *CallbackContext)
{
  PVOID *i; // rbx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  char *v12; // rsi
  unsigned int v13; // r15d
  char *v14; // r14
  unsigned int j; // r12d
  ULONG v16; // ebx
  BOOL v17; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-2Ch] BYREF
  PVOID P; // [rsp+38h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-20h] BYREF

  if ( (_DWORD)ControlCode == 2 )
  {
    v17 = 0;
    v18 = 0;
    UserData = 0LL;
    if ( CallbackContext == &dword_140E075F8 )
    {
      if ( (MatchAnyKeyword & 0x800000000000LL) != 0 )
      {
        PopTransitionTelemetryOsState(5, 1);
      }
      if ( PopPowerPlane )
      {
        PopPlTraceLogPowerPlane((unsigned __int16 *)PopPowerPlane, ControlCode, Level);
      }
    }
    else
    {
      ExTraceTimerResolution(SourceId, ControlCode, Level, (struct _KLOCK_ENTRIES *)MatchAnyKeyword);
      PopDiagTraceSystemLatencyUpdate(1, PopFxSystemLatencyLimit);
      PfLockSharedAcquire((struct _KTHREAD *)&PopPowerRequestLock);
      for ( i = (PVOID *)PopPowerRequestObjectList; i != &PopPowerRequestObjectList; i = (PVOID *)*i )
      {
        PopDiagTracePowerRequestCreate(1, (__int64)i);
      }
      PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
      *(_QWORD *)&UserData.Size = 4LL;
      v17 = dword_140F11E2C == 0;
      UserData.Ptr = (ULONGLONG)&v17;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_ACDC_STATE_RUNDOWN, 0LL, 1u, &UserData);
      PopRundownPowerSettings();
      PopThermalTraceRundownEvents();
      P = 0LL;
      PopAcquirePolicyLock();
      v8 = PopLoggingInformation(&P, &v18);
      PopReleasePolicyLock();
      v12 = (char *)P;
      if ( v8 >= 0 )
      {
        v13 = *(_DWORD *)P;
        v14 = (char *)P + 4;
        for ( j = 0; j < v13; v14 += v16 )
        {
          if ( v14 >= &v12[v18] )
          {
            break;
          }
          v16 = *((_DWORD *)v14 + 3) + 16;
          UserData.Ptr = (ULONGLONG)v14;
          UserData.Size = v16;
          UserData.Reserved = 0;
          EtwWrite(PopDiagHandle, &POP_ETW_EVENT_SLEEP_DISABLE_REASON_RUNDOWN, 0LL, 1u, &UserData);
          ++j;
        }
      }
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
      }
      if ( !_InterlockedCompareExchange(&PopDiagDeviceRundownRequests, 1, 0) )
      {
        ExQueueWorkItem(&PopDiagDeviceRundownWorkItem, DelayedWorkQueue);
      }
      if ( CallbackContext == (int *)&PopDiagHandle )
      {
        PopDiagTraceFxRundown(0LL, v9, v10, v11);
      }
      PopDiagTracePlatformRoleRundown();
      PopRundownThermalRequests();
      PopRundownPowerLimitRequests();
      PopAcquirePolicyLock();
      PopTraceStandbyConnectivityRundown();
      PopDiagTraceDeviceComplianceRundown();
      PopReleasePolicyLock();
      PopDiagTraceDynamicTickStatusRundown();
      PopDiagTraceDeepSleepConstraintRundown();
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerEventLock);
      PopDiagTracePowerStateEventRundown();
      PopReleaseRwLock((signed __int64 *)&PopPowerEventLock);
      PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSystemIdleLock);
      PopDiagTraceSystemIdleRundown();
      PopReleaseRwLock((signed __int64 *)&PopSystemIdleLock);
    }
  }
}
