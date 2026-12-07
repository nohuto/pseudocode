/*
 * XREFs of HalpInitializePnTimers
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 *     HalpTimerSetProblemEx
 */

__int64 HalpInitializePnTimers()
{
  __int64 v0; // rbx
  int v1; // r8d
  ULONG_PTR v2; // rdi
  ULONG_PTR v3; // rsi
  __int64 InternalData; // rax

  v0 = HalpRegisteredTimers;
  v1 = 0;
  v2 = 0LL;
  while ( (ULONG_PTR *)v0 != &HalpRegisteredTimers )
  {
    v2 = v0;
    v3 = *(_QWORD *)v0;
    if ( (*(_DWORD *)(v0 + 184) & 4) != 0 && (*(_DWORD *)(v0 + 224) & 1) != 0 )
    {
      InternalData = HalpTimerGetInternalData(v0);
      v1 = guard_dispatch_icall_no_overrides(InternalData);
      if ( v1 < 0 )
      {
        HalpTimerSetProblemEx(v0, 15, v1, (__int64)"minkernel\\hals\\lib\\timers\\common\\timer.c", 0x704u);
        break;
      }
    }
    v0 = v3;
  }
  HalpTimerLoaderBlock = 0LL;
  HalpTimerRegistrationAllowed = 0;
  if ( v1 < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x110uLL, v2, HalpTimerLastProblem, v1);
  }
  return (unsigned int)v1;
}
