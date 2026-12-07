/*
 * XREFs of HalpTimerConvertAuxiliaryCounterToPerformanceCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall HalpTimerConvertAuxiliaryCounterToPerformanceCounter(unsigned __int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 *v4; // r10
  unsigned __int64 v5; // r14
  unsigned int v6; // ecx
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rax
  LARGE_INTEGER v9; // rdx
  unsigned int v10; // r15d
  __int64 v11; // rbx
  LARGE_INTEGER v12; // r12
  LARGE_INTEGER PerformanceCounter; // rdi
  __int64 InternalData; // rax
  unsigned __int64 v15; // rbp
  LONGLONG QuadPart; // rcx
  unsigned __int128 v17; // rax
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // rcx
  unsigned __int128 v20; // rtt
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r8
  LARGE_INTEGER v26; // [rsp+20h] [rbp-48h]
  unsigned __int64 v29; // [rsp+88h] [rbp+20h]

  v4 = a2;
  if ( !HalpAuxiliaryCounter
    || (v5 = HalpTimerQpcFreqForAuxQpcConversion) == 0
    || (v7 = *(_QWORD *)(HalpAuxiliaryCounter + 192)) == 0 )
  {
    v6 = -1073741637;
    goto LABEL_4;
  }
  v8 = 0LL;
  v9.QuadPart = 0LL;
  v10 = 0;
  v29 = 0LL;
  v11 = -1LL;
  v26.QuadPart = 0LL;
  v12.QuadPart = -1LL;
  while ( v10 < 0xA )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    InternalData = HalpTimerGetInternalData(HalpAuxiliaryCounter);
    v15 = guard_dispatch_icall_no_overrides(InternalData);
    QuadPart = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart;
    if ( QuadPart <= (unsigned __int64)HalpTimerClosestAuxiliaryQpcPair )
    {
      goto LABEL_14;
    }
    if ( v12.QuadPart <= (unsigned __int64)QuadPart )
    {
      v8 = v29;
      v9 = v26;
    }
    else
    {
      v8 = v15;
      v9 = PerformanceCounter;
      v29 = v15;
      v12.QuadPart = QuadPart;
      v26 = PerformanceCounter;
    }
    ++v10;
  }
  PerformanceCounter = v9;
  v15 = v8;
  QuadPart = v12.QuadPart;
LABEL_14:
  v17 = (unsigned __int64)QuadPart * (unsigned __int128)0x3B9ACA00uLL;
  v18 = 1000000000 * QuadPart;
  if ( is_mul_ok(QuadPart, 0x3B9ACA00uLL) )
  {
    v19 = a1 - v15;
    if ( v15 >= a1 )
    {
      v19 = v15 - a1;
    }
    *(_QWORD *)&v20 = v19;
    *((_QWORD *)&v20 + 1) = *((_QWORD *)&v17 + 1);
    if ( (unsigned __int64)(v20 / v7) >= 0xA )
    {
      v6 = -1073741811;
      goto LABEL_31;
    }
    if ( is_mul_ok(v5, v19) )
    {
      v21 = v5 * (unsigned __int128)v19 / v7;
      v22 = v21;
      if ( v15 < a1 )
      {
        v23 = PerformanceCounter.QuadPart + v21;
        if ( v23 >= v22 )
        {
          v11 = v23;
        }
        v6 = v23 < v22 ? 0xC0000095 : 0;
        if ( v23 >= v22 )
        {
          goto LABEL_25;
        }
LABEL_31:
        v24 = 0LL;
        v11 = 0LL;
LABEL_26:
        if ( (v6 & 0x80000000) == 0 )
        {
          *a2 = v11;
          if ( a3 )
          {
            *a3 = v24 + v18 / v5;
          }
          return v6;
        }
        goto LABEL_34;
      }
      if ( PerformanceCounter.QuadPart >= v21 )
      {
        v6 = 0;
        v11 = PerformanceCounter.QuadPart - v21;
LABEL_25:
        v24 = 0x3B9ACA00 / v5;
        goto LABEL_26;
      }
    }
    v6 = -1073741823;
    goto LABEL_31;
  }
  v6 = -1073741823;
LABEL_34:
  v4 = a2;
LABEL_4:
  *v4 = 0LL;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  return v6;
}
