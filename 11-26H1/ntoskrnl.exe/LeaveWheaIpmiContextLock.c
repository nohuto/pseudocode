/*
 * XREFs of LeaveWheaIpmiContextLock
 * Callers:
 *     PnpLogBootFailuresSel
 *     WheaSelLogCheckPoint
 * Callees:
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void LeaveWheaIpmiContextLock()
{
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&WheaIpmiContextLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&WheaIpmiContextLock);
  }
  KeAbPostRelease((ULONG_PTR)&WheaIpmiContextLock);
  KeLeaveCriticalRegion();
}
