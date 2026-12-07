/*
 * XREFs of PopGetEnergyCounter
 * Callers:
 *     PopCaptureSleepStudyStatistics
 *     PopSleepstudyCaptureResiliencyStatistics
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopGetEnergyCounter(_OWORD *a1)
{
  PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F11638);
  *a1 = xmmword_140F116B0;
  return PopReleaseRwLock((signed __int64 *)&xmmword_140F11638);
}
