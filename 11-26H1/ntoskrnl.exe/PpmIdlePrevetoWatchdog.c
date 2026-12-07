/*
 * XREFs of PpmIdlePrevetoWatchdog
 * Callers:
 *     PopDripsWatchdogTakeAction
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PpmIdlePrevetoWatchdog(ULONGLONG a1, _DWORD *a2, _QWORD *a3)
{
  bool v3; // zf
  __int64 v7; // rsi
  KIRQL v8; // r14
  ULONGLONG InterruptTimePrecise; // r12
  __int64 v10; // rsi
  __int64 i; // rcx
  __int64 v12; // r9
  unsigned __int64 v13; // rdx
  __int64 v14; // r10
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp+10h] BYREF

  v3 = PpmPlatformStates == 0;
  *a2 = 0;
  *a3 = 0LL;
  if ( !v3 )
  {
    v7 = (unsigned int)dword_140E27480;
    if ( dword_140E27480 != -1 )
    {
      v8 = KeAcquireSpinLockRaiseToDpc(&PpmIdleVetoLock);
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
      v10 = 448 * v7;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v10 + PpmPlatformStates + 108); i = (unsigned int)(i + 1) )
      {
        v12 = *(_QWORD *)(v10 + PpmPlatformStates + 112);
        v13 = (unsigned __int64)(unsigned int)i << 6;
        v14 = *(_QWORD *)(v13 + v12 + 32);
        if ( v14 && InterruptTimePrecise - v14 >= a1 )
        {
          *a2 = *(_DWORD *)(v13 + v12 + 16);
          *a3 = *((_QWORD *)PpmIdleVetoList + 3 * i + 3);
          break;
        }
      }
      KeReleaseSpinLock(&PpmIdleVetoLock, v8);
    }
  }
}
