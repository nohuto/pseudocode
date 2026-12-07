/*
 * XREFs of KiEndDebugAccumulation
 * Callers:
 *     KeThawExecution
 *     KiFreezeTargetExecution
 * Callees:
 *     KeQueryPerformanceCounter
 *     KiAccumulateProcessorCycleStats
 *     KiAccumulateTicksFromCycles
 *     KiBeginCounterAccumulation
 */

void __fastcall KiEndDebugAccumulation(__int64 a1)
{
  LARGE_INTEGER PerformanceCounter; // rax
  char v3; // cl
  LARGE_INTEGER v4; // rdi
  LARGE_INTEGER v5; // rdx
  unsigned __int64 v6; // rbp
  __int64 v7; // r14
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // [rsp+20h] [rbp-28h]

  if ( !*(_BYTE *)(a1 + 32) && *(_BYTE *)(a1 + 34652) && !PoAllProcIntrDisabled )
  {
    *(_BYTE *)(a1 + 32) = 1;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v3 = *(_BYTE *)(a1 + 172);
    v4 = PerformanceCounter;
    v5 = PerformanceCounter;
    if ( v3 )
    {
      v5.QuadPart = PerformanceCounter.QuadPart << v3;
    }
    v6 = *(_QWORD *)(a1 + 34680);
    v7 = ((unsigned __int64)v5.QuadPart * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64;
    v8 = v7 - *(_QWORD *)(a1 + 34560);
    if ( KiTickAccumulationFromAccountingPeriods )
    {
      LODWORD(v12) = 3;
      KiAccumulateTicksFromCycles(a1, 0LL, v6, PerformanceCounter.LowPart, v12);
    }
    v9 = v8 + *(_QWORD *)(a1 + 34808);
    *(_QWORD *)(a1 + 34688) = v4.QuadPart + *(_QWORD *)(a1 + 34688) - v6;
    v10 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 34808) = v9;
    if ( (*(_BYTE *)(v10 + 2) & 0x20) != 0 )
    {
      KiAccumulateProcessorCycleStats(a1, v8);
    }
    *(LARGE_INTEGER *)(a1 + 34680) = v4;
    *(_QWORD *)(a1 + 34560) = v7;
    v11 = *(_QWORD *)(a1 + 8);
    if ( (*(_BYTE *)(v11 + 2) & 2) != 0 )
    {
      KiBeginCounterAccumulation(v11, 0);
    }
    *(_BYTE *)(a1 + 32) = 0;
  }
}
