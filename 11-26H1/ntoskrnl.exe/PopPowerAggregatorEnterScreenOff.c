/*
 * XREFs of PopPowerAggregatorEnterScreenOff
 * Callers:
 *     PopPowerAggregatorDisengageModernStandby
 *     PopPowerAggregatorScreenOffActiveToScreenOffStateHandler
 *     PopPowerAggregatorScreenOffEnterStateHandler
 *     PopPowerAggregatorScreenOffExitStateHandler
 * Callees:
 *     Feature_RSIdleRevoke__private_IsEnabledDeviceUsageNoInline
 *     PdcPoPerfOverride
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopGetMonitorReasonFromPowerEventId
 *     PopPdcDisengagePhases
 *     PopPdcEngagePhases
 *     PopPowerAggregatorSetCurrentState
 *     PopPowerRequestReferenceAcquire
 *     PopPowerRequestReferenceRelease
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopSleepstudySnapModernStandbySessionData
 *     PopSleepstudyStartNextSession
 */

struct _KTHREAD *__fastcall PopPowerAggregatorEnterScreenOff(__int64 a1)
{
  int v1; // edi
  __int64 v2; // rsi
  __int64 v3; // rbx
  int v4; // r14d
  int v5; // r12d
  __int64 v6; // r15
  char v7; // bp
  char v8; // r13
  unsigned int v9; // edi
  __int128 v11; // [rsp+20h] [rbp-68h] BYREF
  __int128 v12; // [rsp+30h] [rbp-58h]
  int v13; // [rsp+90h] [rbp+8h]

  v1 = *(_DWORD *)(a1 + 56);
  v2 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a1 + 80);
  v4 = *(_DWORD *)(a1 + 16);
  v5 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_BYTE *)(a1 + 40);
  v8 = *(_BYTE *)(a1 + 43);
  v13 = *(_DWORD *)(a1 + 44);
  v11 = 0LL;
  LODWORD(v11) = 4;
  v12 = 0LL;
  if ( v1 == 4 )
  {
    LOBYTE(v12) = *(_BYTE *)(a1 + 72);
    DWORD1(v12) = *(_DWORD *)(a1 + 76);
  }
  PopPowerAggregatorSetCurrentState(a1, (__int64)&v11);
  PopReleaseRwLock((signed __int64 *)&PopPowerAggregatorLock);
  if ( v1 == 1 )
  {
    PopSleepstudySnapModernStandbySessionData();
  }
  if ( (v4 & 0xFFFFFFFC) == 0 && v4 != 1 )
  {
    PoModernStandbyActionInProgress = 0;
    PdcPoPerfOverride();
    PopPdcDisengagePhases();
    if ( PopPowerAggregatorIdleDisabledPowerRequestTaken )
    {
      PopPowerAggregatorIdleDisabledPowerRequestTaken = 0;
      PopPowerRequestReferenceRelease(PopPowerAggregatorIdleDisabledPowerRequest, 1u);
    }
    return PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
  }
  if ( v1 == 4 )
  {
    goto LABEL_15;
  }
  if ( v1 == 1 )
  {
    if ( v6 == v2 )
    {
      if ( BYTE3(v3) != 1 || (v3 & 0xFFFFFF) == 0 )
      {
        LODWORD(v3) = 50;
      }
      goto LABEL_16;
    }
LABEL_15:
    LODWORD(v3) = PopGetMonitorReasonFromPowerEventId(v5) & 0xFFFFFF;
LABEL_16:
    PopSleepstudyStartNextSession(1, v3);
  }
  v9 = (v7 != 0) + 58;
  PopAcquirePolicyLock();
  if ( v8 )
  {
    dword_140E273DC = 1;
    v9 = 26;
    if ( !(unsigned int)Feature_RSIdleRevoke__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = (v7 != 0) + 26;
    }
  }
  else
  {
    dword_140E273DC = 0;
  }
  PopReleasePolicyLock();
  if ( v7 && v4 == 4 && v13 == 1 )
  {
    if ( !PopPowerAggregatorIdleDisabledPowerRequestTaken )
    {
      PopPowerAggregatorIdleDisabledPowerRequestTaken = 1;
      PopPowerRequestReferenceAcquire(PopPowerAggregatorIdleDisabledPowerRequest, 1u);
    }
  }
  else if ( PopPowerAggregatorIdleDisabledPowerRequestTaken )
  {
    PopPowerAggregatorIdleDisabledPowerRequestTaken = 0;
    PopPowerRequestReferenceRelease(PopPowerAggregatorIdleDisabledPowerRequest, 1u);
  }
  PopPdcEngagePhases(v9);
  return PopAcquireRwLockExclusive((struct _KTHREAD *)&PopPowerAggregatorLock);
}
