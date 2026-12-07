/*
 * XREFs of PopNetResiliencyPhaseStateChanged
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     KeCancelTimer2
 *     KeSetTimer2
 *     PopAcquirePolicyLock
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopNetResiliencyPhaseStateChanged(char a1)
{
  __int64 v2; // rdx
  __int64 v3; // r9

  PopAcquirePolicyLock();
  if ( a1 )
  {
    PopNetResiliencyEngaged = 1;
    _InterlockedExchange(&PopNetGracePeriodState, 1);
    v2 = 0LL;
    v3 = 10000000LL * (unsigned int)PopStandbyConnectivityGracePeriod;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart < (unsigned __int64)(qword_140E272C8 + v3) )
    {
      v2 = v3 + qword_140E272C8 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    KeSetTimer2((__int64)&PopNetEvaluationTimer, -v2, 0LL, 0LL);
  }
  else
  {
    PopNetResiliencyEngaged = 0;
    KeCancelTimer2((__int64)&PopNetEvaluationTimer, 0LL);
    _InterlockedExchange(&PopNetGracePeriodState, 0);
    PopQueueWorkItem((__int64)&unk_140F0D6C8, DelayedWorkQueue);
  }
  return PopReleasePolicyLock();
}
