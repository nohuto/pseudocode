/*
 * XREFs of HalDisableInterrupt
 * Callers:
 *     KiDisconnectInterruptInternal
 *     KiDisconnectSecondaryInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpDisableSecondaryInterrupt
 *     HalpInterruptApplyOverrides
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 *     HalpReleaseHighLevelLock
 */

__int64 __fastcall HalDisableInterrupt(_DWORD *a1)
{
  bool v1; // zf
  int v3; // eax
  unsigned int v4; // edi
  unsigned int v6; // edi
  ULONG_PTR *LinesForGsiRange; // rax
  ULONG_PTR *v8; // rsi
  ULONG_PTR v9; // rdi
  unsigned __int8 v10; // bl
  __int64 v11; // r8
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v1 = *a1 == 1;
  v12 = 0LL;
  if ( !v1 )
  {
    HalpInterruptLastProblem = 19;
    HalpInterruptLastProblemLine = 371;
LABEL_7:
    HalpInterruptLastProblemStatus = 0;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    HalpInterruptLastProblemController = 0LL;
    return (unsigned int)-1073741811;
  }
  v3 = a1[2];
  if ( v3 )
  {
    if ( v3 == 3 )
    {
      return 0;
    }
    HalpInterruptSetProblemEx(0LL, 19, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x1B0u);
    return (unsigned int)-1073741811;
  }
  v6 = a1[16];
  LinesForGsiRange = HalpInterruptFindLinesForGsiRange(v6, v6 + 1);
  v8 = LinesForGsiRange;
  if ( !LinesForGsiRange )
  {
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(0LL, v6) )
    {
      return (unsigned int)HalpDisableSecondaryInterrupt(a1);
    }
    HalpInterruptLastProblem = 18;
    HalpInterruptLastProblemLine = 417;
    goto LABEL_7;
  }
  LODWORD(v12) = *((_DWORD *)LinesForGsiRange + 4);
  HIDWORD(v12) = v6 + *((_DWORD *)LinesForGsiRange + 5) - *((_DWORD *)LinesForGsiRange + 7);
  HalpInterruptApplyOverrides((__int64)&v12, 0LL, 0LL);
  v9 = HalpInterruptLookupController(v12);
  if ( !v9 )
  {
    HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x1C8u);
  }
  v10 = HalpAcquireHighLevelLock(&HalpInterruptLock);
  v11 = v8[5] + 56LL * (HIDWORD(v12) - *((_DWORD *)v8 + 5));
  *(_DWORD *)(v11 + 12) &= ~0x10u;
  v4 = HalpInterruptSetLineStateInternal(v9, (__int64)&v12, v11);
  HalpReleaseHighLevelLock(&HalpInterruptLock, v10);
  return v4;
}
