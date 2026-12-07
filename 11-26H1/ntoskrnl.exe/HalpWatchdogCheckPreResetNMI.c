/*
 * XREFs of HalpWatchdogCheckPreResetNMI
 * Callers:
 *     HalpPreprocessNmi
 * Callees:
 *     RtlGetInterruptTimePrecise
 */

int HalpWatchdogCheckPreResetNMI()
{
  ULONGLONG InterruptTimePrecise; // rax
  int v1; // ecx
  ULONG_PTR v2; // rbx
  int v3; // edx
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(InterruptTimePrecise) = HalpWatchdogTimer;
  PerformanceCounter.QuadPart = 0LL;
  if ( HalpWatchdogTimer )
  {
    v1 = *(_DWORD *)(HalpWatchdogTimer + 228);
    if ( v1 == 8 )
    {
      LODWORD(InterruptTimePrecise) = KeGetPcr()->Prcb.Number;
      if ( (_DWORD)InterruptTimePrecise )
      {
        return InterruptTimePrecise;
      }
      InterruptTimePrecise = __readmsr(0x40000112u);
      if ( !InterruptTimePrecise )
      {
        return InterruptTimePrecise;
      }
      __writemsr(0x40000112u, 0LL);
    }
    else
    {
      if ( v1 != 13 )
      {
        return InterruptTimePrecise;
      }
      InterruptTimePrecise = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - HalpTimerWatchdogLastReset + 100000000;
      if ( InterruptTimePrecise <= HalpTimerWatchdogTimeout )
      {
        return InterruptTimePrecise;
      }
    }
    v2 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - HalpTimerWatchdogLastReset;
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    v3 = *(_DWORD *)(HalpWatchdogTimer + 228);
    if ( v3 == 8 )
    {
      KeBugCheckEx(0x1CAu, v2, InterruptTimePrecise, PerformanceCounter.QuadPart, (unsigned int)KiClockTimerOwner);
    }
    if ( v3 == 13 )
    {
      KeBugCheckEx(0x1CFu, v2, InterruptTimePrecise, PerformanceCounter.QuadPart, (unsigned int)KiClockTimerOwner);
    }
  }
  return InterruptTimePrecise;
}
