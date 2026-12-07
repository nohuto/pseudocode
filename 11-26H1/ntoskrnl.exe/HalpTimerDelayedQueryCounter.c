/*
 * XREFs of HalpTimerDelayedQueryCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 */

__int64 __fastcall HalpTimerDelayedQueryCounter(__int64 a1)
{
  unsigned __int64 v2; // r15
  ULONG_PTR v3; // rsi
  unsigned __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // r10
  signed __int64 v9; // r11
  int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // r8
  unsigned __int64 v13; // r8
  signed __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 CounterSafe; // rax
  signed __int32 v18[22]; // [rsp+0h] [rbp-58h] BYREF

  ++HalpTimerHeavilyPenalizedQpcCalls;
  *(_DWORD *)(HalpPerformanceCounter + 188) = HalpTimerAlwaysOnQueryCounterIndex;
  HalpTimerAlwaysOnQueryCounterStall = 0;
  v2 = *(_QWORD *)(HalpTimerSavedPerformanceCounter + 16);
  if ( v2 )
  {
    do
    {
      v3 = HalpPerformanceCounter;
      v4 = *(_QWORD *)(HalpPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
        v5 = *(_QWORD *)(v3 + 208);
        v14 = CounterSafe;
      }
      else
      {
        do
        {
          v5 = *(_QWORD *)(v3 + 208);
          do
          {
            v6 = *(_QWORD *)(v3 + 200);
            v7 = HalpTimerQueryCounterSafe(v3);
            v8 = v7;
            _InterlockedOr(v18, 0);
            v9 = *(_QWORD *)(v3 + 200);
          }
          while ( v6 != v9 );
        }
        while ( v5 != *(_QWORD *)(v3 + 208) );
        v10 = *(_DWORD *)(v3 + 220);
        v11 = v6 ^ v7;
        if ( _bittest64(&v11, (unsigned __int8)(v10 - 1)) )
        {
          v12 = -1LL;
          if ( v10 != 64 )
          {
            v12 = (1LL << v10) - 1;
          }
          v13 = v6 & v12;
          v14 = (v8 | v6 ^ v13) + (1LL << v10);
          if ( v8 >= v13 )
          {
            v14 = v8 | v6 ^ v13;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 200), v14, v9);
        }
        else
        {
          if ( v10 == 64 )
          {
            v15 = -1LL;
          }
          else
          {
            v15 = (1LL << v10) - 1;
          }
          v14 = v8 | v6 & ~v15;
        }
      }
    }
    while ( HalpTimerScaleCounter(v5 + v14, v4, *(_QWORD *)(HalpTimerSavedPerformanceCounter + 192)) < v2 );
  }
  return guard_dispatch_icall_no_overrides(a1);
}
