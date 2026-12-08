/*
 * XREFs of HalEnableInterrupt
 * Callers:
 *     KeConnectInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpEnableSecondaryInterrupt
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptSetLineState
 *     HalpInterruptSetProblemEx
 *     HalpReleaseHighLevelLock
 */

__int64 __fastcall HalEnableInterrupt(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  unsigned int v5; // ebx
  ULONG_PTR *LinesForGsiRange; // rax
  unsigned __int8 v7; // bl
  _DWORD v8[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]
  int v11; // [rsp+70h] [rbp+10h] BYREF
  int v12; // [rsp+74h] [rbp+14h]
  unsigned __int64 v13; // [rsp+78h] [rbp+18h] BYREF

  v8[1] = 0;
  if ( *(_DWORD *)a1 != 1 )
  {
    HalpInterruptLastProblemController = 0LL;
    HalpInterruptLastProblem = 19;
    HalpInterruptLastProblemStatus = 0;
    HalpInterruptLastProblemLine = 204;
LABEL_7:
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    return (unsigned int)-1073741811;
  }
  v8[0] = 1;
  v9 = a1 + 32;
  v10 = a1 + 48;
  v2 = *(_DWORD *)(a1 + 8);
  v11 = -1;
  v12 = 1;
  if ( !v2 )
  {
    v5 = *(_DWORD *)(a1 + 64);
    LinesForGsiRange = HalpInterruptFindLinesForGsiRange(v5, v5 + 1);
    if ( LinesForGsiRange )
    {
      LODWORD(v13) = *((_DWORD *)LinesForGsiRange + 4);
      HIDWORD(v13) = v5 + *((_DWORD *)LinesForGsiRange + 5) - *((_DWORD *)LinesForGsiRange + 7);
      v7 = HalpAcquireHighLevelLock(&HalpInterruptLock);
      v3 = HalpInterruptSetLineState(
             &v13,
             *(_DWORD *)(a1 + 12),
             *(_BYTE *)(a1 + 16),
             *(_DWORD *)(a1 + 24),
             *(_DWORD *)(a1 + 20),
             (__int64)v8,
             (__int64)&v11);
      HalpReleaseHighLevelLock(&HalpInterruptLock, v7);
      return v3;
    }
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(0LL, v5) )
    {
      return (unsigned int)HalpEnableSecondaryInterrupt((_DWORD *)a1);
    }
    HalpInterruptLastProblemController = 0LL;
    HalpInterruptLastProblem = 18;
    HalpInterruptLastProblemStatus = 0;
    HalpInterruptLastProblemLine = 272;
    goto LABEL_7;
  }
  if ( v2 != 3 )
  {
    HalpInterruptSetProblemEx(0LL, 19, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x139u);
    return (unsigned int)-1073741811;
  }
  return 0;
}
