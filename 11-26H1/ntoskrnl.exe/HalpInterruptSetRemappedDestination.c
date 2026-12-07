/*
 * XREFs of HalpInterruptSetRemappedDestination
 * Callers:
 *     HalpInterruptSetDestination
 * Callees:
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptGetRemappedLineState
 *     HalpIommuUpdateRemappingTableEntry
 */

__int64 __fastcall HalpInterruptSetRemappedDestination(unsigned int *a1, int *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v7; // rax
  _DWORD v8[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h]
  int *v10; // [rsp+30h] [rbp-40h]
  _OWORD v11[3]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+68h] [rbp-8h]
  __int64 v13; // [rsp+98h] [rbp+28h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  v8[1] = 0;
  memset(v11, 0, sizeof(v11));
  if ( (int)HalpInterruptGetRemappedLineState(a1, a2, &v13, (__int64)v11) < 0 )
  {
    HalpInterruptLastProblemController = 0LL;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    HalpInterruptLastProblem = 18;
    HalpInterruptLastProblemStatus = 0;
    HalpInterruptLastProblemLine = 844;
    return 3221226021LL;
  }
  v9 = a3;
  v8[0] = 1;
  v10 = a2 + 10;
  if ( (int)HalpInterruptDestinationToTarget(v5, (__int64)v8, (_DWORD *)&v11[1] + 2) < 0 )
  {
    v7 = v13;
    HalpInterruptLastProblemController = v13;
    HalpInterruptLastProblem = 22;
    HalpInterruptLastProblemStatus = 0;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    HalpInterruptLastProblemLine = 866;
    if ( v13 )
    {
      *(_QWORD *)(v13 + 316) = 22LL;
      *(_QWORD *)(v7 + 328) = "minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      *(_DWORD *)(v7 + 336) = 866;
    }
    return 3221226021LL;
  }
  if ( a2[1] != 209 && (unsigned int)(DWORD2(v11[1]) - 5) <= 1 )
  {
    HIDWORD(v11[0]) |= 2u;
  }
  HalpIommuUpdateRemappingTableEntry(*a2 == 3, a2[10] & 0x3FFFFFFF, (__int64)v11);
  return 0LL;
}
