/*
 * XREFs of HalpTimerCalibratePerformanceCounter
 * Callers:
 *     HalCalibratePerformanceCounter
 *     HalpTimerInitialize
 *     HalpTimerPerformanceCounterPowerChange
 *     HalpTimerRestorePerformanceCounter
 * Callees:
 *     HalpTimerPropagateQpcBiasUpdate
 *     HalpTimerQueryCounterSafe
 */

__int64 __fastcall HalpTimerCalibratePerformanceCounter(ULONG_PTR BugCheckParameter3, __int64 a2)
{
  __int64 CounterSafe; // rax
  __int64 v5; // rdi
  signed __int64 v6; // rdx
  __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int64 v10; // r11
  signed __int64 v11; // rbp
  int v12; // r8d
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r10
  unsigned __int64 v16; // r10
  signed __int32 v17[18]; // [rsp+0h] [rbp-48h] BYREF

  if ( *(_DWORD *)(BugCheckParameter3 + 220) == 64 )
  {
    CounterSafe = HalpTimerQueryCounterSafe(BugCheckParameter3);
    v5 = *(_QWORD *)(BugCheckParameter3 + 208);
    v6 = CounterSafe;
  }
  else
  {
    do
    {
      v5 = *(_QWORD *)(BugCheckParameter3 + 208);
      do
      {
        v8 = *(_QWORD *)(BugCheckParameter3 + 200);
        v9 = HalpTimerQueryCounterSafe(BugCheckParameter3);
        v10 = v9;
        _InterlockedOr(v17, 0);
        v11 = *(_QWORD *)(BugCheckParameter3 + 200);
      }
      while ( v8 != v11 );
    }
    while ( v5 != *(_QWORD *)(BugCheckParameter3 + 208) );
    v12 = *(_DWORD *)(BugCheckParameter3 + 220);
    v13 = v8 ^ v9;
    if ( _bittest64(&v13, (unsigned __int8)(v12 - 1)) )
    {
      v15 = -1LL;
      if ( v12 != 64 )
      {
        v15 = (1LL << v12) - 1;
      }
      v16 = v8 & v15;
      v6 = (1LL << v12) + (v10 | v8 ^ v16);
      if ( v10 >= v16 )
      {
        v6 = v10 | v8 ^ v16;
      }
      _InterlockedCompareExchange64((volatile signed __int64 *)(BugCheckParameter3 + 200), v6, v11);
    }
    else
    {
      if ( v12 == 64 )
      {
        v14 = -1LL;
      }
      else
      {
        v14 = (1LL << v12) - 1;
      }
      v6 = v10 | v8 & ~v14;
    }
  }
  *(_QWORD *)(BugCheckParameter3 + 208) = a2 + *(_QWORD *)(BugCheckParameter3 + 208) - v5 - v6;
  HalpTimerPropagateQpcBiasUpdate(BugCheckParameter3);
  return 0LL;
}
