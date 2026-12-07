/*
 * XREFs of PpmSetExitLatencySamplingPercentage
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

__int64 __fastcall PpmSetExitLatencySamplingPercentage(unsigned int *a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax

  PpmAcquireLock(&PopFxSystemLatencyLock);
  if ( PpmExitLatencySamplingPercentageSet )
  {
    v2 = -1073741823;
  }
  else
  {
    v3 = *a1;
    PpmExitLatencySamplingPercentageSet = 1;
    if ( v3 > 0x64 )
    {
      v3 = 100;
    }
    v2 = 0;
    PpmExitLatencySamplingPercentage = v3;
  }
  PpmReleaseLock((__int64 *)&PopFxSystemLatencyLock);
  return v2;
}
