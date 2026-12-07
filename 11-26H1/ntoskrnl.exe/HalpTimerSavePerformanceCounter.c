/*
 * XREFs of HalpTimerSavePerformanceCounter
 * Callers:
 *     HalpAcpiPreSleep
 * Callees:
 *     HalpTimerQueryCounterSafe
 */

__int64 HalpTimerSavePerformanceCounter()
{
  ULONG_PTR v0; // rbx
  __int64 v1; // r14
  __int64 CounterSafe; // rax
  __int64 v3; // rsi
  signed __int64 v4; // rdx
  __int64 result; // rax
  ULONG_PTR v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rsi
  signed __int64 v9; // rdx
  __int64 v10; // rbp
  __int64 v11; // rax
  unsigned __int64 v12; // r10
  signed __int64 v13; // r11
  int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rbp
  __int64 v18; // rax
  unsigned __int64 v19; // r9
  signed __int64 v20; // r10
  int v21; // r8d
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned __int64 v25; // r8
  __int64 v26; // rdi
  unsigned __int64 v27; // r14
  signed __int32 v28[18]; // [rsp+0h] [rbp-48h] BYREF

  v0 = HalpPerformanceCounter;
  v1 = -1LL;
  if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
  {
    CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
    v3 = *(_QWORD *)(v0 + 208);
    v4 = CounterSafe;
  }
  else
  {
    do
    {
      v3 = *(_QWORD *)(v0 + 208);
      do
      {
        v10 = *(_QWORD *)(v0 + 200);
        v11 = HalpTimerQueryCounterSafe(v0);
        v12 = v11;
        _InterlockedOr(v28, 0);
        v13 = *(_QWORD *)(v0 + 200);
      }
      while ( v10 != v13 );
    }
    while ( v3 != *(_QWORD *)(v0 + 208) );
    v14 = *(_DWORD *)(v0 + 220);
    v15 = v10 ^ v11;
    if ( _bittest64(&v15, (unsigned __int8)(v14 - 1)) )
    {
      v24 = -1LL;
      if ( v14 != 64 )
      {
        v24 = (1LL << v14) - 1;
      }
      v25 = v10 & v24;
      v4 = (v12 | v10 ^ v25) + (1LL << v14);
      if ( v12 >= v25 )
      {
        v4 = v12 | v10 ^ v25;
      }
      _InterlockedCompareExchange64((volatile signed __int64 *)(v0 + 200), v4, v13);
    }
    else
    {
      if ( v14 == 64 )
      {
        v16 = -1LL;
      }
      else
      {
        v16 = (1LL << v14) - 1;
      }
      v4 = v12 | v10 & ~v16;
    }
  }
  result = v3 + v4;
  *(_QWORD *)(v0 + 16) = v3 + v4;
  v6 = HalpAlwaysOnCounter;
  if ( HalpAlwaysOnCounter )
  {
    if ( *(_DWORD *)(HalpAlwaysOnCounter + 220) == 64 )
    {
      v7 = HalpTimerQueryCounterSafe(HalpAlwaysOnCounter);
      v8 = *(_QWORD *)(v6 + 208);
      v9 = v7;
    }
    else
    {
      do
      {
        v8 = *(_QWORD *)(v6 + 208);
        do
        {
          v17 = *(_QWORD *)(v6 + 200);
          v18 = HalpTimerQueryCounterSafe(v6);
          v19 = v18;
          _InterlockedOr(v28, 0);
          v20 = *(_QWORD *)(v6 + 200);
        }
        while ( v17 != v20 );
      }
      while ( v8 != *(_QWORD *)(v6 + 208) );
      v21 = *(_DWORD *)(v6 + 220);
      v22 = v17 ^ v18;
      if ( _bittest64(&v22, (unsigned __int8)(v21 - 1)) )
      {
        v26 = 1LL << v21;
        if ( v21 != 64 )
        {
          v1 = v26 - 1;
        }
        v27 = v17 & v1;
        v9 = v26 + (v19 | v17 ^ v27);
        if ( v19 >= v27 )
        {
          v9 = v19 | v17 ^ v27;
        }
        _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v9, v20);
      }
      else
      {
        if ( v21 == 64 )
        {
          v23 = -1LL;
        }
        else
        {
          v23 = (1LL << v21) - 1;
        }
        v9 = v19 | v17 & ~v23;
      }
    }
    result = v8 + v9;
    *(_QWORD *)(v6 + 16) = v8 + v9;
  }
  return result;
}
