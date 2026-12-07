/*
 * XREFs of HalpTimerCaptureCloestAuxiliaryQpcPair
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 *     KeQueryPerformanceCounter
 */

void HalpTimerCaptureCloestAuxiliaryQpcPair()
{
  unsigned int v0; // esi
  LARGE_INTEGER v1; // rdi
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 InternalData; // rax
  LONGLONG QuadPart; // rax
  __int64 v5; // rdi

  if ( HalpPerformanceCounter && HalpAuxiliaryCounter )
  {
    v0 = 0;
    v1.QuadPart = -1LL;
    do
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      InternalData = HalpTimerGetInternalData(HalpAuxiliaryCounter);
      guard_dispatch_icall_no_overrides(InternalData);
      QuadPart = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart;
      if ( v1.QuadPart <= (unsigned __int64)QuadPart )
      {
        QuadPart = v1.QuadPart;
      }
      v1.QuadPart = QuadPart;
      if ( (unsigned __int64)QuadPart <= 1 )
      {
        break;
      }
      ++v0;
    }
    while ( v0 < 0xA );
    if ( !QuadPart )
    {
      v1.QuadPart = 1LL;
    }
    v5 = 2 * v1.QuadPart;
  }
  else
  {
    v5 = 0LL;
  }
  HalpTimerClosestAuxiliaryQpcPair = v5;
}
