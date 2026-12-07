/*
 * XREFs of PpmClearExitLatencySamplingPercentage
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

LONG PpmClearExitLatencySamplingPercentage()
{
  PpmAcquireLock(&PopFxSystemLatencyLock);
  if ( PpmExitLatencySamplingPercentageSet )
  {
    PpmExitLatencySamplingPercentageSet = 0;
    PpmExitLatencySamplingPercentage = 0;
  }
  return PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
}
