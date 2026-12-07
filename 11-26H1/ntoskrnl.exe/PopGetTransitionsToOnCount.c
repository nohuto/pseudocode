/*
 * XREFs of PopGetTransitionsToOnCount
 * Callers:
 *     PopSetSleepMarker
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

__int64 PopGetTransitionsToOnCount()
{
  unsigned int v0; // ebx

  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopTelemetryOsState);
  v0 = dword_140F10A68;
  PopReleaseRwLock((signed __int64 *)&PopTelemetryOsState);
  return v0;
}
