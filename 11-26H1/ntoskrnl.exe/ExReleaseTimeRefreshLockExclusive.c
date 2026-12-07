/*
 * XREFs of ExReleaseTimeRefreshLockExclusive
 * Callers:
 *     ExCleanTimerResolutionRequest
 *     ExpReadLeapSecondData
 *     ExpRefreshSystemTime
 *     ExpTimeRefreshWork
 *     ExpTimeZoneInitSiloState
 *     ExUpdateTimerResolutionPolicy
 *     KdpTimeSlipWork
 *     NtSetSystemInformation
 *     NtSetSystemTime
 *     NtSetTimerResolution
 *     Phase1InitializationDiscard
 *     PoBroadcastSystemState
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *ExReleaseTimeRefreshLockExclusive()
{
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpTimeRefreshLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpTimeRefreshLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpTimeRefreshLock);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
