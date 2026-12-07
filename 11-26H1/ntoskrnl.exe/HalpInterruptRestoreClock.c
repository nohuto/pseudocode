/*
 * XREFs of HalpInterruptRestoreClock
 * Callers:
 *     HalpPostSleepMP
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptApplyOverrides
 *     HalpInterruptFindLines
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 *     HalpTimerGetInternalData
 */

__int64 HalpInterruptRestoreClock()
{
  unsigned int v0; // edi
  __int64 v1; // rbx
  __int64 v2; // r8
  __int64 *Lines; // rax
  ULONG_PTR v4; // rax
  __int64 v5; // r11
  int v6; // eax
  __int64 InternalData; // rax
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v0 = HalpTimerCriticalClockSourceCount;
  v1 = 0LL;
  v10 = 0LL;
  v9 = 0;
  while ( (unsigned int)v1 < v0 )
  {
    v10 = HalpTimerCriticalClockSource[v1];
    HalpInterruptApplyOverrides((__int64)&v10, 0LL, 0LL);
    Lines = HalpInterruptFindLines((int *)&v10, (__int64)&v9, v2);
    if ( !Lines )
    {
      HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x7A1u);
      goto LABEL_9;
    }
    v4 = HalpInterruptLookupController(*((_DWORD *)Lines + 4));
    if ( !v4 )
    {
      HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x7AFu);
LABEL_9:
      v6 = -1073741810;
LABEL_10:
      KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, 2uLL, v6);
    }
    v6 = HalpInterruptSetLineStateInternal(v4, (__int64)&v10, *(_QWORD *)(v5 + 40) + 56LL * v9);
    if ( v6 < 0 )
    {
      goto LABEL_10;
    }
    v1 = (unsigned int)(v1 + 1);
  }
  InternalData = HalpTimerGetInternalData(HalpClockTimer);
  return guard_dispatch_icall_no_overrides(InternalData);
}
