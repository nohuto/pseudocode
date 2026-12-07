/*
 * XREFs of HvlGetSyntheticMachineCheckContext
 * Callers:
 *     HvGetMachineCheckContext
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlGetSyntheticMachineCheckContext(int a1, _OWORD *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  _OWORD *v8; // r14
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __m256i v13; // [rsp+20h] [rbp-40h] BYREF
  __m256i v14; // [rsp+40h] [rbp-20h] BYREF

  memset(&v14, 0, 28);
  memset(&v13, 0, 28);
  v4 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v14, 1, 0LL, 4LL, __PAIR128__(v13.m256i_u64[1], 0LL), 0LL);
  v5 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v13, 2, 0LL, 32LL);
  v6 = v13.m256i_i64[3];
  v7 = v14.m256i_i64[3];
  v8 = v5;
  *(_DWORD *)v4 = a1;
  v10 = 0;
  if ( (unsigned __int16)HvcallInitiateHypercall(283LL, v7, v6) )
  {
    v10 = -1073741823;
  }
  else
  {
    *a2 = *v8;
    a2[1] = v8[1];
  }
  HvlpReleaseHypercallPage((unsigned int *)&v13, v9);
  HvlpReleaseHypercallPage((unsigned int *)&v14, v11);
  return v10;
}
