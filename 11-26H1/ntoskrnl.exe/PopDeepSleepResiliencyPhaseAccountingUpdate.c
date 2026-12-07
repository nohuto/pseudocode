/*
 * XREFs of PopDeepSleepResiliencyPhaseAccountingUpdate
 * Callers:
 *     PopDeepSleepClearDisengageReason
 *     PopDeepSleepSetDisengageReason
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeQueryPerformanceCounter
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     PopDeepSleepResiliencyPhaseAccountingEnd
 */

void __fastcall PopDeepSleepResiliencyPhaseAccountingUpdate(int a1, char a2)
{
  __int64 v2; // rdi
  KIRQL v4; // al
  int v5; // ebx
  unsigned __int64 v6; // rsi
  __int64 v7; // rdx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v9; // ebx
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // ecx

  v2 = a1;
  v4 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
  v5 = dword_140F122DC;
  v6 = v4;
  if ( _bittest(&v5, v2) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( a2 )
    {
      *(LARGE_INTEGER *)&PopCsResiliencyStats[8 * v2 + 160] = PerformanceCounter;
      if ( (unsigned int)v2 > 1 )
      {
        v13 = 0;
        if ( (_DWORD)v2 == 6 && (v5 & 0x7BC) != 0 )
        {
          v13 = 1980;
        }
      }
      else
      {
        v13 = (v5 & 0x40) != 0 ? 0x40 : 0;
        if ( (v5 & 0x7BC) != 0 )
        {
          v13 = (v5 & 0x40) != 0 ? 2044 : 1980;
        }
      }
      PopDeepSleepResiliencyPhaseAccountingEnd(v13, 1);
    }
    else
    {
      v9 = 0;
      *(_QWORD *)&PopCsResiliencyStats[8 * v2 + 248] += PerformanceCounter.QuadPart
                                                      - *(_QWORD *)&PopCsResiliencyStats[8 * v2 + 160];
      *(_QWORD *)&PopCsResiliencyStats[8 * v2 + 160] = 0LL;
      if ( (unsigned int)v2 > 1 )
      {
        if ( (_DWORD)v2 == 6 && (PopDeepSleepDisengageReasonMask & 0x40) == 0 )
        {
          v9 = 1980;
        }
      }
      else if ( (PopDeepSleepDisengageReasonMask & 3) == 0 )
      {
        v9 = (PopDeepSleepDisengageReasonMask & 0x40) != 0 ? 64 : 2044;
      }
      dword_140F122DC |= v9;
      while ( _BitScanForward(&v11, v9) )
      {
        v9 &= v9 - 1;
        v12 = PopDeepSleepDisengageReasonMask;
        if ( _bittest(&v12, v11) )
        {
          *(LARGE_INTEGER *)&PopCsResiliencyStats[8 * v11 + 160] = KeQueryPerformanceCounter(0LL);
        }
      }
    }
  }
  KxReleaseSpinLock(&PopCsResiliencyStatsLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = v6;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(v6);
}
