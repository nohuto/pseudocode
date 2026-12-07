/*
 * XREFs of PopSleepstudySnapModernStandbySessionData
 * Callers:
 *     PopPowerAggregatorEnterScreenOff
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopCalculateIdleInformation
 *     PopReleaseRwLock
 *     RtlGetInterruptTimePrecise
 */

_QWORD *PopSleepstudySnapModernStandbySessionData()
{
  __int64 v0; // rbx
  __int128 v2; // [rsp+20h] [rbp-38h] BYREF
  __int128 v3; // [rsp+30h] [rbp-28h]
  __int64 v4; // [rsp+40h] [rbp-18h]
  LARGE_INTEGER PerformanceCounter; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0LL;
  v4 = 0LL;
  v3 = 0LL;
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopSleepstudySessionLock);
  v0 = 15LL * (unsigned int)dword_140F10068;
  PopCalculateIdleInformation((__int64)&v2);
  PopSleepstudySessionContext[v0 + 38] = v3;
  PopSleepstudySessionContext[v0 + 39] = *((_QWORD *)&v2 + 1);
  PopSleepstudySessionContext[v0 + 40] = RtlGetInterruptTimePrecise(&PerformanceCounter);
  return PopReleaseRwLock((signed __int64 *)&PopSleepstudySessionLock);
}
