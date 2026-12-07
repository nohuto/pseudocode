/*
 * XREFs of HvlpGetVpIndexFromApicId
 * Callers:
 *     HvlHalGetVpIndexFromApicId
 *     HvlpEnableNextLogicalProcessor
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpGetVpIndexFromApicId(int a1, _DWORD *a2)
{
  _QWORD *v4; // rbx
  int *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  int *v8; // rsi
  __int64 v9; // rdx
  __int16 v10; // bx
  int v11; // ecx
  __int64 v12; // rdx
  __m256i v14; // [rsp+20h] [rbp-48h] BYREF
  __m256i v15; // [rsp+40h] [rbp-28h] BYREF

  memset(&v15, 0, 28);
  memset(&v14, 0, 28);
  v4 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v15, 1, 0LL, 16LL, __PAIR128__(v14.m256i_u64[1], 0LL), 0LL);
  v5 = (int *)HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v14, 2, 0LL, 4LL);
  v6 = v14.m256i_i64[3];
  v7 = v15.m256i_i64[3];
  v8 = v5;
  *v4 = -1LL;
  v4[1] = 0LL;
  *((_DWORD *)v4 + 4) = a1;
  v10 = HvcallInitiateHypercall(0x10000009ALL, v7, v6);
  v11 = 0;
  if ( !v10 )
  {
    v11 = *v8;
  }
  *a2 = v11;
  HvlpReleaseHypercallPage((unsigned int *)&v14, v9);
  HvlpReleaseHypercallPage((unsigned int *)&v15, v12);
  return v10 != 0 ? 0xC0000001 : 0;
}
