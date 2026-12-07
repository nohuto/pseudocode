/*
 * XREFs of PopEsEnterSleepShutdown
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     PfLockSharedAcquire
 *     PopAcquireRwLockExclusive
 *     PopEsSnapTelemetry
 *     PopReleaseRwLock
 */

_QWORD *PopEsEnterSleepShutdown()
{
  _OWORD v1[2]; // [rsp+20h] [rbp-28h] BYREF

  PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F11638);
  v1[0] = xmmword_140F11648;
  v1[1] = xmmword_140F11658;
  PopReleaseRwLock((signed __int64 *)&xmmword_140F11638);
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopEsLock);
  PopEsSnapTelemetry((__int64)v1);
  PopEsLastStateChangeTimeStamp = 0LL;
  return PopReleaseRwLock((signed __int64 *)&PopEsLock);
}
