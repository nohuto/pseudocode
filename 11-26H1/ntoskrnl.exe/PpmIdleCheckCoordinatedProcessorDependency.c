/*
 * XREFs of PpmIdleCheckCoordinatedProcessorDependency
 * Callers:
 *     PpmIdleCheckCoordinatedDependencies
 * Callees:
 *     PpmTestAndLockProcessor
 */

__int64 __fastcall PpmIdleCheckCoordinatedProcessorDependency(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 *a5)
{
  __int64 v7; // rdi
  __int64 v8; // r8

  v7 = -1LL;
  v8 = PpmTestAndLockProcessor(a1, a4, a3);
  if ( !v8 )
  {
    if ( *(_BYTE *)(PpmPlatformStates + 8)
      && (unsigned int)(a2 + *(_DWORD *)(352 * (*(unsigned int *)(a1 + 35088) + 3LL) + *(_QWORD *)(a1 + 35008) + 280)) > *(_DWORD *)(a1 + 35080) )
    {
      v8 = 2147483663LL;
    }
    else
    {
      if ( KiClockTimerPerCpuTickScheduling )
      {
        v7 = *(_QWORD *)(a1 + 35072);
      }
      v8 = 0LL;
    }
  }
  *a5 = v7;
  return v8;
}
