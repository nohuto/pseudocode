/*
 * XREFs of PopNetInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopInitializeIRTimer
 *     PopNetPublishWnfStateUpdate
 *     PopNetSetConnectivityConstraint
 *     PopTraceStandbyConnectivityUpdate
 *     PoRegisterPowerSettingCallback
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopNetInitialize(int a1)
{
  ULONG v1; // eax
  _DWORD *Pool2; // rax
  _DWORD *v3; // rdi
  NTSTATUS v4; // ebx
  __int64 v5; // r8
  __int64 v6; // r8
  int v7; // ecx
  int ExplicitScope; // [rsp+20h] [rbp-28h]
  int ExplicitScopea; // [rsp+20h] [rbp-28h]
  char Buffer; // [rsp+50h] [rbp+8h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+58h] [rbp+10h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  Buffer = 0;
  if ( !a1 )
  {
    v1 = RtlLengthRequiredSid(6u);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v1, 'teNP');
    v3 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v4 = RtlInitializeSid(Pool2, &IdentifierAuthority, 6u);
    if ( v4 < 0 )
    {
      ExFreePoolWithTag(v3, 'teNP');
      return (unsigned int)v4;
    }
    v3[2] = 80;
    v3[3] = 1988685059;
    v3[4] = 1921232356;
    v3[5] = 378231328;
    v3[6] = -1590824699;
    v3[7] = 890457928;
    PopNetBIServiceSid = v3;
    PopInitializeIRTimer(
      (unsigned __int64)&PopNetEvaluationTimer,
      (__int64)PopNetEvaluationTimerCallback,
      v5,
      (__int64)PopNetEvaluationWorkerCallback,
      ExplicitScope,
      0,
      2);
    PopInitializeIRTimer(
      (unsigned __int64)&PopNetRefreshTimer,
      (__int64)PopNetRefreshTimerCallback,
      v6,
      (__int64)PopNetRefreshTimerWorkerCallback,
      ExplicitScopea,
      5,
      2);
    return 0;
  }
  if ( a1 != 3 )
  {
    return 0;
  }
  if ( PopNetDeferLogRequest )
  {
    PopTraceStandbyConnectivityUpdate(PopNetStandbyState, PopNetStandbyReason);
  }
  if ( PopEnforceDisconnectedStandby )
  {
    v7 = 2;
LABEL_19:
    PopNetSetConnectivityConstraint(v7);
    goto LABEL_20;
  }
  if ( !PopNetStandbyStateMask )
  {
    if ( !PopPlatformAoAcCapabilityInitialized || !PopPlatformAoAc )
    {
      v7 = 6;
      goto LABEL_19;
    }
    if ( !PopNetStandbyStatePublished && !PopNetStandbyState )
    {
      PopNetPublishWnfStateUpdate(1);
    }
  }
LABEL_20:
  ZwUpdateWnfStateData(&WNF_PO_OPPORTUNISTIC_CS, &Buffer, 1u, 0LL, 0LL, 0, 0);
  if ( PopEnforceDisconnectedStandby )
  {
    return 0;
  }
  if ( !PopPlatformAoAcCapabilityInitialized )
  {
    return 0;
  }
  if ( !PopPlatformAoAc )
  {
    return 0;
  }
  v4 = PoRegisterPowerSettingCallback(0LL, &GUID_LOW_POWER_EPOCH, PopNetLowPowerEpochCallback, 0LL, 0LL);
  if ( v4 >= 0 )
  {
    return 0;
  }
  return (unsigned int)v4;
}
