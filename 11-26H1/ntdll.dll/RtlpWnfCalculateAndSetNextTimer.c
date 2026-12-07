/*
 * XREFs of RtlpWnfCalculateAndSetNextTimer
 * Callers:
 *     RtlpWnfNotificationThread
 *     RtlpWnfRetryTimerCallback
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpGetFirstWnfNameSubscription
 *     RtlpGetNextWnfNameSubscription
 *     RtlpWnfSetRetryTimer
 *     RtlReleaseSRWLockShared
 */

void RtlpWnfCalculateAndSetNextTimer()
{
  unsigned __int64 v0; // rdi
  int v1; // esi
  __int64 FirstWnfNameSubscription; // rbx

  v0 = 0LL;
  v1 = 0;
  RtlAcquireSRWLockShared((PRTL_SRWLOCK)(qword_1801C4200 + 8));
  FirstWnfNameSubscription = RtlpGetFirstWnfNameSubscription();
  if ( FirstWnfNameSubscription )
  {
    do
    {
      RtlAcquireSRWLockShared((PRTL_SRWLOCK)(FirstWnfNameSubscription + 64));
      if ( *(_DWORD *)(FirstWnfNameSubscription + 124) == 2 && (!v0 || *(_QWORD *)(FirstWnfNameSubscription + 136) < v0) )
      {
        v0 = *(_QWORD *)(FirstWnfNameSubscription + 136);
        v1 = 1;
      }
      RtlReleaseSRWLockShared((PRTL_SRWLOCK)(FirstWnfNameSubscription + 64));
      FirstWnfNameSubscription = (__int64)RtlpGetNextWnfNameSubscription((_QWORD *)FirstWnfNameSubscription);
    }
    while ( FirstWnfNameSubscription );
    if ( v1 )
    {
      RtlpWnfSetRetryTimer(v0);
    }
  }
  RtlReleaseSRWLockShared((PRTL_SRWLOCK)(qword_1801C4200 + 8));
}
