/*
 * XREFs of PpmAllocatePerfCheck
 * Callers:
 *     PpmCheckInitProcessors
 *     PpmRegisterPerfStates
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall PpmAllocatePerfCheck(__int64 a1)
{
  PVOID *Pool2; // rbx
  int v4; // esi
  unsigned int v5; // r14d
  PVOID v6; // rax
  PVOID *v7; // rdi
  PVOID v8; // rax
  PVOID v9; // rax
  PVOID v10; // rcx
  PVOID v11; // rcx

  if ( !*(_QWORD *)(a1 + 16) )
  {
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x578uLL, 'pMPP');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v4 = PpmHeteroWorkloadClasses;
    v5 = 112 * PpmHeteroWorkloadClasses + 56;
    v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'pMPP');
    v7 = Pool2 + 19;
    Pool2[19] = v6;
    if ( !v6
      || (v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'pMPP'), (Pool2[11] = v8) == 0LL)
      || (v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'pMPP'), (Pool2[27] = v9) == 0LL) )
    {
      if ( *v7 )
      {
        ExFreePoolWithTag(*v7, 'pMPP');
      }
      v10 = Pool2[11];
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 'pMPP');
      }
      v11 = Pool2[27];
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 'pMPP');
      }
      ExFreePoolWithTag(Pool2, 'pMPP');
      return 3221225626LL;
    }
    *((_DWORD *)*v7 + 12) = v4;
    *((_DWORD *)Pool2[11] + 12) = v4;
    *((_DWORD *)Pool2[27] + 12) = v4;
    *(_QWORD *)(a1 + 16) = Pool2;
  }
  return 0LL;
}
