/*
 * XREFs of HalpTimerConvertPerformanceCounterToAuxiliaryCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerConvertAuxiliaryCounter
 *     HalpTimerGetInternalData
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall HalpTimerConvertPerformanceCounterToAuxiliaryCounter(unsigned __int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v5; // rbp
  int v6; // ecx
  unsigned __int64 v8; // r12
  LARGE_INTEGER v9; // r13
  unsigned int v10; // edi
  unsigned __int64 v11; // rsi
  LARGE_INTEGER PerformanceCounter; // r14
  __int64 InternalData; // rax
  LARGE_INTEGER v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdi
  __int64 v18; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v20; // [rsp+50h] [rbp-48h]
  __int64 v22; // [rsp+B8h] [rbp+20h]

  v18 = 0LL;
  v19 = 0LL;
  if ( !HalpAuxiliaryCounter
    || (v5 = HalpTimerQpcFreqForAuxQpcConversion) == 0
    || (v20 = *(_QWORD *)(HalpAuxiliaryCounter + 192)) == 0 )
  {
    v6 = -1073741637;
    goto LABEL_6;
  }
  if ( a1 < HalpTimerEarliestQpcAllowedToConvert )
  {
    v6 = -1073741811;
    goto LABEL_6;
  }
  v8 = 0LL;
  v9.QuadPart = 0LL;
  v10 = 0;
  v11 = -1LL;
  while ( v10 < 0xA )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    InternalData = HalpTimerGetInternalData(HalpAuxiliaryCounter);
    v22 = guard_dispatch_icall_no_overrides(InternalData);
    v14 = KeQueryPerformanceCounter(0LL);
    v15 = v14.QuadPart - PerformanceCounter.QuadPart;
    if ( v14.QuadPart - PerformanceCounter.QuadPart <= (unsigned __int64)HalpTimerClosestAuxiliaryQpcPair )
    {
      v16 = v22;
      goto LABEL_16;
    }
    if ( v11 > v15 )
    {
      v8 = v22;
      v9 = PerformanceCounter;
      v11 = v14.QuadPart - PerformanceCounter.QuadPart;
    }
    ++v10;
  }
  PerformanceCounter = v9;
  v16 = v8;
  v15 = v11;
LABEL_16:
  v17 = 1000000000 * v15;
  if ( !is_mul_ok(v15, 0x3B9ACA00uLL) )
  {
    v6 = -1073741823;
    goto LABEL_6;
  }
  v6 = HalpTimerConvertAuxiliaryCounter(PerformanceCounter.QuadPart, v5, v16, v20, a1, &v18, &v19);
  if ( v6 < 0 )
  {
LABEL_6:
    *a2 = 0LL;
    if ( a3 )
    {
      *a3 = 0LL;
    }
    return (unsigned int)v6;
  }
  *a2 = v18;
  if ( a3 )
  {
    *a3 = v19 + v17 / v5;
  }
  return (unsigned int)v6;
}
