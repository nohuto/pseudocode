/*
 * XREFs of HalCalibratePerformanceCounter
 * Callers:
 *     HalpTscFallback
 *     KiCalibrateTimeAdjustment
 * Callees:
 *     HalpQueryVirtualRtc
 *     HalpSetVirtualRtc
 *     HalpTimerCalibratePerformanceCounter
 *     HalpTimerResetProfileAdjustment
 *     HalpTimerScaleCounter
 */

__int64 __fastcall HalCalibratePerformanceCounter(volatile signed __int32 *a1, unsigned __int64 a2)
{
  unsigned int Number; // ebp
  unsigned __int64 v3; // rsi
  ULONG_PTR v4; // rdi
  unsigned __int64 v6; // r11
  char v7; // bp
  unsigned __int64 v8; // rax
  ULONG_PTR v9; // r11
  __int64 result; // rax
  bool v11; // [rsp+40h] [rbp+8h] BYREF
  ULONGLONG v12; // [rsp+50h] [rbp+18h] BYREF

  Number = KeGetPcr()->Prcb.Number;
  v3 = a2;
  v4 = HalpPerformanceCounter;
  v12 = 0LL;
  v6 = 10000000LL;
  v11 = 0;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v3 = HalpTimerScaleCounter(a2, 0x989680uLL, *(_QWORD *)(HalpPerformanceCounter + 192));
  }
  if ( v4 != HalpOriginalPerformanceCounter )
  {
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
    {
      v6 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    }
    v3 = HalpTimerScaleCounter(v3, v6, *(_QWORD *)(v4 + 192));
  }
  if ( !Number )
  {
    v7 = HalpQueryVirtualRtc(&v12, &v11);
    HalpTimerCalibratePerformanceCounter(v4, v3);
    if ( HalpAlwaysOnCounter )
    {
      v8 = HalpTimerScaleCounter(v3, *(_QWORD *)(v4 + 192), *(_QWORD *)(HalpAlwaysOnCounter + 192));
      HalpTimerCalibratePerformanceCounter(v9, v8);
    }
    if ( v7 && v11 )
    {
      HalpSetVirtualRtc(&v12);
    }
  }
  HalpTimerResetProfileAdjustment();
  _InterlockedDecrement(a1);
  do
  {
    _mm_pause();
    result = *(unsigned int *)a1;
  }
  while ( (int)result > 0 );
  return result;
}
