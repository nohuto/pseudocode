/*
 * XREFs of PopPowerSourceChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PopAcquirePolicyLock
 *     PopBroadcastSessionInfo
 *     PopPowerAggregatorForceSessionSwitch
 *     PopPowerAggregatorNotifyAcDcStateChange
 *     PopReleasePolicyLock
 *     TtmiGetSessionId
 *     TtmIsEnabled
 *     TtmNotifySessionDisplayBurst
 */

__int64 __fastcall PopPowerSourceChangeCallback(__int64 *a1, int *a2, int a3)
{
  __int64 v3; // rax
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  bool v11; // si
  __int64 v12; // r10
  char v13; // al
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  GUID v18; // xmm0
  int v19; // ebp
  int SessionId; // eax
  int v21; // r14d
  GUID v22; // [rsp+28h] [rbp-40h] BYREF
  int v23; // [rsp+38h] [rbp-30h]

  v23 = 0;
  v3 = *a1;
  v22 = 0LL;
  v7 = *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 - v3;
  if ( *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 == v3 )
  {
    v7 = *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4 - a1[1];
  }
  v8 = *(_QWORD *)GUID_BATTERY_COUNT.Data4;
  v9 = *(_QWORD *)&GUID_BATTERY_COUNT.Data1;
  if ( v7 )
  {
    v10 = *(_QWORD *)&GUID_BATTERY_COUNT.Data1 - v3;
    if ( *(_QWORD *)&GUID_BATTERY_COUNT.Data1 == v3 )
    {
      v10 = *(_QWORD *)GUID_BATTERY_COUNT.Data4 - a1[1];
    }
    if ( v10 )
    {
      return 3221225485LL;
    }
  }
  if ( a3 != 4 || !a2 )
  {
    return 3221225485LL;
  }
  v11 = 0;
  if ( !PopLidOpened )
  {
    v11 = PopConsoleExternalDisplayConnected == 0;
  }
  v12 = *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 - v3;
  if ( *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 == v3 )
  {
    v12 = *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4 - a1[1];
  }
  if ( !v12 )
  {
    if ( PopPlatformAoAcCapabilityInitialized && PopPlatformAoAc )
    {
      v13 = v11;
      if ( *a2 == 1 )
      {
        v13 = 1;
      }
      v11 = v13;
      if ( PopDisableDisplayBurstOnPowerSourceChange )
      {
        v11 = 1;
      }
    }
    v9 = *(_QWORD *)&GUID_BATTERY_COUNT.Data1;
    v8 = *(_QWORD *)GUID_BATTERY_COUNT.Data4;
  }
  v14 = v9 - *a1;
  if ( !v14 )
  {
    v14 = v8 - a1[1];
  }
  if ( v14 )
  {
    if ( v11 )
    {
      v18 = GUID_ACDC_DISPLAY_BURST_SUPPRESS;
      v15 = 43;
      v19 = 28;
      goto LABEL_37;
    }
    v18 = GUID_ACDC_POWER_SOURCE;
    v15 = 5;
  }
  else
  {
    if ( v11 )
    {
      v15 = 46;
      TtmiGetSessionId();
      goto LABEL_26;
    }
    v18 = GUID_BATTERY_COUNT;
    v15 = 16;
  }
  v19 = v15;
LABEL_37:
  v23 = *a2;
  v22 = v18;
  PopBroadcastSessionInfo(0, 20, (__int64)&v22);
  SessionId = TtmiGetSessionId();
  v21 = SessionId;
  if ( !v11 )
  {
    if ( SessionId != -1 && TtmIsEnabled() )
    {
      TtmNotifySessionDisplayBurst(v21, v19);
    }
    goto LABEL_27;
  }
LABEL_26:
  PopAcquirePolicyLock();
  PopPowerAggregatorForceSessionSwitch(v15);
  PopReleasePolicyLock();
LABEL_27:
  v16 = *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 - *a1;
  if ( *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 == *a1 )
  {
    v16 = *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4 - a1[1];
  }
  if ( !v16 )
  {
    PopPowerAggregatorNotifyAcDcStateChange();
  }
  return 0LL;
}
