/*
 * XREFs of HvlQueryNumaDistance
 * Callers:
 *     KiComputeNumaCosts
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlQueryNumaDistance(unsigned __int16 a1, unsigned __int16 a2, __int64 *a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  _DWORD *v6; // rbx
  __int64 *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int16 v12; // bx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __m256i v16; // [rsp+20h] [rbp-48h] BYREF
  __m256i v17; // [rsp+40h] [rbp-28h] BYREF

  v3 = a2;
  v4 = a1;
  memset(&v17, 0, 28);
  memset(&v16, 0, 28);
  v6 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v17, 1, 0LL, 8LL, __PAIR128__(v16.m256i_u64[1], 0LL), 0LL);
  v7 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v16, 2, 0LL, 8LL);
  v8 = KeNodeBlock[v3];
  *v6 = *(_DWORD *)(KeNodeBlock[*(unsigned __int16 *)(KeNodeBlock[v4] + 2)] + 4);
  v9 = v17.m256i_i64[3];
  v10 = v16.m256i_i64[3];
  v6[1] = *(_DWORD *)(KeNodeBlock[*(unsigned __int16 *)(v8 + 2)] + 4);
  v12 = HvcallInitiateHypercall(120LL, v9, v10);
  if ( v12 )
  {
    v13 = -1LL;
  }
  else
  {
    v13 = *v7;
  }
  *a3 = v13;
  HvlpReleaseHypercallPage((unsigned int *)&v16, v11);
  HvlpReleaseHypercallPage((unsigned int *)&v17, v14);
  return v12 != 0 ? 0xC0000001 : 0;
}
