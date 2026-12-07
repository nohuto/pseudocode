/*
 * XREFs of HalpInterruptRequestInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptLookupController
 *     HalpInterruptRequestSecondaryInterrupt
 *     HalpInterruptSetProblemEx
 *     HalpReleaseHighLevelLock
 */

__int64 __fastcall HalpInterruptRequestInterrupt(unsigned int a1)
{
  ULONG_PTR *LinesForGsiRange; // rax
  ULONG_PTR *v3; // rdi
  unsigned int v4; // ebx
  ULONG_PTR v5; // rsi
  unsigned __int8 v6; // bp
  ULONG_PTR v7; // rdx
  __int64 v8; // r9
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = 0LL;
  LinesForGsiRange = HalpInterruptFindLinesForGsiRange(a1, a1 + 1);
  v3 = LinesForGsiRange;
  if ( !LinesForGsiRange )
  {
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(0LL, a1) )
    {
      return (unsigned int)HalpInterruptRequestSecondaryInterrupt(a1);
    }
    HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x1015u);
    return (unsigned int)-1073741811;
  }
  LODWORD(v10) = *((_DWORD *)LinesForGsiRange + 4);
  HIDWORD(v10) = a1 + *((_DWORD *)LinesForGsiRange + 5) - *((_DWORD *)LinesForGsiRange + 7);
  v5 = HalpInterruptLookupController(v10);
  if ( !v5 )
  {
    HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x1025u);
    return (unsigned int)-1073741811;
  }
  v6 = HalpAcquireHighLevelLock(&HalpInterruptLock);
  v7 = v3[5];
  v8 = 56LL * (a1 - *((_DWORD *)v3 + 7));
  if ( (*(_DWORD *)(v8 + v7 + 12) & 0x10) != 0 )
  {
    v4 = guard_dispatch_icall_no_overrides(
           *(_QWORD *)(v5 + 16),
           &v10,
           v8 + v7 + 24,
           *(unsigned int *)(v8 + v7 + 48),
           v8 + v7 + 16);
  }
  else
  {
    v4 = -1073741811;
  }
  HalpReleaseHighLevelLock(&HalpInterruptLock, v6);
  return v4;
}
