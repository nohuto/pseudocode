/*
 * XREFs of PopDeepSleepResiliencyPhaseAccountingEnd
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopDeepSleepResiliencyPhaseAccountingUpdate
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeQueryPerformanceCounter
 *     KeReleaseSpinLock
 */

void __fastcall PopDeepSleepResiliencyPhaseAccountingEnd(unsigned int a1, char a2)
{
  KIRQL v4; // si
  KIRQL v5; // bp
  LARGE_INTEGER PerformanceCounter; // r8
  bool i; // zf
  unsigned int v8; // edx
  int v9; // eax

  if ( a2 )
  {
    v4 = 0;
    v5 = 0;
  }
  else
  {
    v4 = KeAcquireSpinLockRaiseToDpc(&PopDeepSleepDisengageReasonLock);
    v5 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  dword_140F122DC &= ~a1;
  for ( i = !_BitScanForward(&v8, a1); !i; i = !_BitScanForward(&v8, a1) )
  {
    v9 = PopDeepSleepDisengageReasonMask;
    a1 &= a1 - 1;
    if ( _bittest(&v9, v8) )
    {
      *(_QWORD *)&PopCsResiliencyStats[8 * v8 + 248] += PerformanceCounter.QuadPart
                                                      - *(_QWORD *)&PopCsResiliencyStats[8 * v8 + 160];
      *(_QWORD *)&PopCsResiliencyStats[8 * v8 + 160] = 0LL;
    }
  }
  if ( !a2 )
  {
    KeReleaseSpinLock(&PopCsResiliencyStatsLock, v5);
    KeReleaseSpinLock(&PopDeepSleepDisengageReasonLock, v4);
  }
}
