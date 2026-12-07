/*
 * XREFs of HalpUnmaskInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpHandleMaskUnmaskSecondaryInterrupt
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalpUnmaskInterrupt(unsigned int a1, unsigned int a2)
{
  ULONG_PTR *LinesForGsiRange; // rax
  ULONG_PTR *v5; // rdi
  ULONG_PTR v6; // r14
  unsigned int v7; // ebx
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  unsigned int v11; // r9d
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = 0LL;
  LinesForGsiRange = HalpInterruptFindLinesForGsiRange(a1, a1 + 1);
  v5 = LinesForGsiRange;
  if ( !LinesForGsiRange )
  {
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(0LL, a1) )
    {
      return (unsigned int)HalpHandleMaskUnmaskSecondaryInterrupt(a1, a2, 0);
    }
    HalpInterruptLastProblem = 19;
    HalpInterruptLastProblemLine = 1820;
    goto LABEL_4;
  }
  LODWORD(v12) = *((_DWORD *)LinesForGsiRange + 4);
  HIDWORD(v12) = a1 + *((_DWORD *)LinesForGsiRange + 5) - *((_DWORD *)LinesForGsiRange + 7);
  v6 = HalpInterruptLookupController(v12);
  if ( !v6 )
  {
    HalpInterruptLastProblem = 17;
    HalpInterruptLastProblemLine = 1840;
LABEL_4:
    HalpInterruptLastProblemStatus = 0;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    v7 = -1073741811;
    HalpInterruptLastProblemController = 0LL;
    return v7;
  }
  v9 = HalpAcquireHighLevelLock(&HalpInterruptLock);
  v10 = v5[5] + 56LL * (a1 - *((_DWORD *)v5 + 7));
  v11 = *(_DWORD *)(v10 + 12) & 0xFFFFFFDF;
  if ( (a2 & 2) == 0 )
  {
    v11 = *(_DWORD *)(v10 + 12) | 0x10;
  }
  *(_DWORD *)(v10 + 12) = v11;
  v7 = HalpInterruptSetLineStateInternal(v6, (__int64)&v12, v10);
  KxReleaseSpinLock(&HalpInterruptLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(v9);
  return v7;
}
