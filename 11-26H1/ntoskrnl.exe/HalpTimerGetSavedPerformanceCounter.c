/*
 * XREFs of HalpTimerGetSavedPerformanceCounter
 * Callers:
 *     HalpAcpiPreSleep
 * Callees:
 *     HalpTimerScaleCounter
 */

unsigned __int64 HalpTimerGetSavedPerformanceCounter()
{
  ULONG_PTR v0; // r11
  __int64 v1; // rbx
  __int64 v2; // rdx
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int64 result; // rax

  v0 = HalpPerformanceCounter;
  v1 = 10000000LL;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v2 = *(_QWORD *)(HalpPerformanceCounter + 208);
    v3 = 10000000LL;
    if ( HalpTimerReferencePage )
    {
      v4 = ((unsigned __int64)(*(_QWORD *)(HalpPerformanceCounter + 16) - v2)
          * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64;
    }
    else
    {
      v4 = HalpTimerScaleCounter(
             *(_QWORD *)(HalpPerformanceCounter + 16) - v2,
             *(_QWORD *)(HalpPerformanceCounter + 192),
             10000000LL);
    }
    result = SharedUserData.QpcBias + v4;
  }
  else
  {
    v3 = *(_QWORD *)(HalpPerformanceCounter + 192);
    result = *(_QWORD *)(HalpPerformanceCounter + 16);
  }
  if ( v0 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
  {
    if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
    {
      v1 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
    }
    return HalpTimerScaleCounter(result, v3, v1);
  }
  return result;
}
