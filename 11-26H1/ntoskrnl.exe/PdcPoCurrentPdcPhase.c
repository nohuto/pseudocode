/*
 * XREFs of PdcPoCurrentPdcPhase
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Feature_PDCSuspendResumeNotifications__private_IsEnabledDeviceUsageNoInline
 *     KeQueryPerformanceCounter
 *     PopAcquirePolicyLock
 *     PopAdaptiveStandbyNotifyShellPhaseState
 *     PopDeepSleepResiliencyPhaseAccountingBegin
 *     PopDeepSleepResiliencyPhaseAccountingEnd
 *     PopDisarmIdlePhaseWatchdog
 *     PopFxPauseDeviceAccounting
 *     PopFxResumeDeviceAccounting
 *     PopIdleCsStateChanged
 *     PopNetResiliencyPhaseStateChanged
 *     PopPowerAggregatorNotifyPdcPhaseState
 *     PopPowerAggregatorNotifyPdcSleepTransition
 *     PopPowerAggregatorNotifyResiliencyReached
 *     PopReleasePolicyLock
 *     PopSmartSuspendMakePredictions
 *     PopSuspendResumeInvocation
 */

__int64 __fastcall PdcPoCurrentPdcPhase(int a1, char a2, int a3, int a4)
{
  unsigned int v4; // edi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v12; // rdx
  LARGE_INTEGER v13; // rcx
  LARGE_INTEGER v14; // r8
  LARGE_INTEGER v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct _KLOCK_ENTRIES *v19; // r9
  __int128 v22; // [rsp+20h] [rbp-28h] BYREF
  int v23; // [rsp+30h] [rbp-18h]

  v22 = 0LL;
  v23 = 0;
  v4 = 0;
  PopCurrentPdcCsPhase = a1;
  v6 = a1 - 1;
  if ( !v6 )
  {
    PopDisarmIdlePhaseWatchdog();
    return v4;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 3;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            PopNetResiliencyPhaseStateChanged(a2);
            PopPowerAggregatorNotifyResiliencyReached();
          }
        }
        else
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          if ( a2 )
          {
            qword_140E27300 = PerformanceCounter.QuadPart;
            PopDeepSleepResiliencyPhaseAccountingBegin(3u, 0);
            if ( PopFxAccountingGroup == 2 )
            {
              PopFxResumeDeviceAccounting(v17, v16, v18, v19);
            }
          }
          else
          {
            qword_140E27308 += PerformanceCounter.QuadPart - qword_140E27300;
            if ( PopFxAccountingGroup == 2 )
            {
              PopFxPauseDeviceAccounting(
                v13.QuadPart,
                v12.QuadPart,
                v14.QuadPart,
                (struct _KLOCK_ENTRIES *)v15.QuadPart);
            }
            PopDeepSleepResiliencyPhaseAccountingEnd(3u, 0);
          }
        }
        return v4;
      }
      return (unsigned int)PopPowerAggregatorNotifyPdcSleepTransition(a2, a3, a4);
    }
    else
    {
      if ( !(unsigned int)Feature_PDCSuspendResumeNotifications__private_IsEnabledDeviceUsageNoInline() )
      {
        return v4;
      }
      *(_QWORD *)&v22 = 0LL;
      DWORD2(v22) = 1;
      v23 = -1;
      HIDWORD(v22) = a2 == 0;
      v4 = PopSuspendResumeInvocation((__int64)&v22);
      if ( a2 )
      {
        return v4;
      }
      HIDWORD(v22) = 2;
      return (unsigned int)PopSuspendResumeInvocation((__int64)&v22);
    }
  }
  if ( a2 )
  {
    PopAcquirePolicyLock();
    PopSmartSuspendMakePredictions(1);
    PopReleasePolicyLock();
  }
  PopPowerAggregatorNotifyPdcPhaseState(2, a2);
  PopIdleCsStateChanged(a2 != 0);
  PopAdaptiveStandbyNotifyShellPhaseState(a2);
  return v4;
}
