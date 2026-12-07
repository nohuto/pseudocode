/*
 * XREFs of HalpTimerInitialize
 * Callers:
 *     HalpTimerInitializeEarlyStallSource
 *     HalpTimerInitializeHypervisorTimer
 *     HalpTimerMeasureFrequencies
 *     HalpTimerSelectRoles
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerCalibratePerformanceCounter
 *     HalpTimerGetInternalData
 *     HalpTimerSetProblemEx
 */

__int64 __fastcall HalpTimerInitialize(ULONG_PTR BugCheckParameter3)
{
  int v2; // edi
  __int64 InternalData; // rax
  int v4; // eax
  __int64 v5; // rax

  if ( (*(_DWORD *)(BugCheckParameter3 + 184) & 2) != 0 )
  {
    v2 = 0;
  }
  else
  {
    InternalData = HalpTimerGetInternalData(BugCheckParameter3);
    v4 = guard_dispatch_icall_no_overrides(InternalData);
    v2 = v4;
    if ( v4 >= 0 )
    {
      if ( (*(_DWORD *)(BugCheckParameter3 + 224) & 2) != 0 )
      {
        v5 = HalpTimerGetInternalData(BugCheckParameter3);
        _InterlockedExchange64((volatile __int64 *)(BugCheckParameter3 + 200), guard_dispatch_icall_no_overrides(v5));
        HalpTimerCalibratePerformanceCounter(BugCheckParameter3, 0LL);
      }
    }
    else
    {
      HalpTimerSetProblemEx(
        BugCheckParameter3,
        15,
        v4,
        (__int64)"minkernel\\hals\\lib\\timers\\common\\timer.c",
        0xA1Bu);
    }
  }
  *(_DWORD *)(BugCheckParameter3 + 184) |= (v2 >> 31) + 2;
  return (unsigned int)v2;
}
