/*
 * XREFs of HalpTimerDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     HalpTimerQueryCounterSafe
 *     KeQueryPerformanceCounter
 *     KiInsertQueueDpc
 */

__int64 HalpTimerDpcRoutine()
{
  ULONG_PTR v0; // rdi
  __int64 CounterSafe; // rax
  __int64 v2; // rsi
  signed __int64 v3; // rdx
  __int64 result; // rax
  ULONG_PTR v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // r10
  signed __int64 v9; // r11
  int v10; // r9d
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  signed __int32 v15[8]; // [rsp+0h] [rbp-38h] BYREF

  KeQueryPerformanceCounter(0LL);
  v0 = HalpAlwaysOnCounter;
  if ( HalpAlwaysOnCounter )
  {
    if ( *(_DWORD *)(HalpAlwaysOnCounter + 220) == 64 )
    {
      CounterSafe = HalpTimerQueryCounterSafe(HalpAlwaysOnCounter);
      v2 = *(_QWORD *)(v0 + 208);
      v3 = CounterSafe;
    }
    else
    {
      do
      {
        v2 = *(_QWORD *)(v0 + 208);
        do
        {
          v6 = *(_QWORD *)(v0 + 200);
          v7 = HalpTimerQueryCounterSafe(v0);
          v8 = v7;
          _InterlockedOr(v15, 0);
          v9 = *(_QWORD *)(v0 + 200);
        }
        while ( v6 != v9 );
      }
      while ( v2 != *(_QWORD *)(v0 + 208) );
      v10 = *(_DWORD *)(v0 + 220);
      v11 = v6 ^ v7;
      if ( _bittest64(&v11, (unsigned __int8)(v10 - 1)) )
      {
        if ( v10 == 64 )
        {
          v12 = -1LL;
        }
        else
        {
          v12 = (1LL << v10) - 1;
        }
        v13 = v6 & v12;
        v3 = (v8 | v6 ^ v13) + (1LL << v10);
        if ( v8 >= v13 )
        {
          v3 = v8 | v6 ^ v13;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v0 + 200), v3, v9);
      }
      else
      {
        if ( v10 == 64 )
        {
          v14 = -1LL;
        }
        else
        {
          v14 = (1LL << v10) - 1;
        }
        v3 = v8 | v6 & ~v14;
      }
    }
    if ( v2 + v3 < HalpTimerLastAlwaysOnCounterValue )
    {
      KeBugCheckEx(0x5Cu, 0x113uLL, 0x27uLL, v2 + v3, HalpTimerLastAlwaysOnCounterValue);
    }
    HalpTimerLastAlwaysOnCounterValue = v2 + v3;
  }
  result = *(_QWORD *)&SharedUserData.SystemTime.LowPart - HalpTimerLastDpc;
  if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - HalpTimerLastDpc) >= 0x47868C00 )
  {
    result = KiProcessorBlock[0];
    v5 = _InterlockedExchange64((volatile __int64 *)(KiProcessorBlock[0] + 224), 0LL);
    if ( v5 )
    {
      result = KiInsertQueueDpc(
                 v5,
                 SharedUserData.SystemTime.LowPart,
                 HIDWORD(*(_QWORD *)&SharedUserData.SystemTime.LowPart),
                 0LL,
                 0);
    }
    HalpTimerLastDpc = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  return result;
}
