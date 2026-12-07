/*
 * XREFs of PopIdleWakeNotifyIdleResiliencyState
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopIdleWakeInsertTimeInterval
 *     RtlGetInterruptTimePrecise
 */

void __fastcall PopIdleWakeNotifyIdleResiliencyState(char a1)
{
  KIRQL v2; // al
  LARGE_INTEGER *v3; // rbx
  KIRQL v4; // bp
  unsigned int v5; // r8d
  LARGE_INTEGER v6; // rsi
  ULONG LowPart; // eax
  LONGLONG v8; // r11
  unsigned __int64 v9; // rcx
  LARGE_INTEGER PerformanceCounter; // [rsp+68h] [rbp+10h] BYREF

  PerformanceCounter.QuadPart = 0LL;
  v2 = KeAcquireSpinLockRaiseToDpc(&PopIdleWakeContextLock);
  v3 = (LARGE_INTEGER *)PopIdleWakeContext;
  v4 = v2;
  if ( PopIdleWakeContext )
  {
    v5 = *(_DWORD *)PopIdleWakeContext;
    if ( (*(_DWORD *)PopIdleWakeContext & 0x10) != 0 && ((v5 >> 1) & 1) != (a1 == 0) )
    {
      *(_DWORD *)PopIdleWakeContext = (a1 == 0 ? 2 : 0) | v5 & 0xFFFFFFFD;
      RtlGetInterruptTimePrecise(&PerformanceCounter);
      v6 = PerformanceCounter;
      LowPart = v3->LowPart;
      v8 = PerformanceCounter.QuadPart - v3[1].QuadPart;
      if ( (v3->LowPart & 8) == 0 )
      {
        v9 = PerformanceCounter.QuadPart - v3[6].QuadPart;
        if ( v9 > PopIdleWakeSourceSpuriousThresholdQpc )
        {
          v3->LowPart = LowPart | 4;
        }
        PopIdleWakeInsertTimeInterval(
          v9,
          6u,
          (__int64)PopIdleWakeContext + 72,
          (__int64)PopIdleWakeContext + 96,
          (__int64)&PopIdleSpuriousWakeBucketLimitsQpc);
        v3->LowPart |= 8u;
        LowPart = v3->LowPart;
      }
      if ( a1 )
      {
        v3[2].QuadPart += v8;
      }
      else if ( (LowPart & 1) != 0 )
      {
        v3[3].QuadPart += v8;
      }
      else
      {
        v3[4].QuadPart += v8;
      }
      v3[1] = v6;
    }
  }
  KeReleaseSpinLock(&PopIdleWakeContextLock, v4);
}
