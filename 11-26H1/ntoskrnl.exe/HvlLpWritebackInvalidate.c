/*
 * XREFs of HvlLpWritebackInvalidate
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlLpWritebackInvalidate(int a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __m256i v7; // [rsp+20h] [rbp-28h] BYREF

  memset(&v7, 0, 28);
  v2 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v7, 1, 0LL, 32LL);
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v3 = v7.m256i_i64[3];
  *(_DWORD *)v2 = a1;
  *((_DWORD *)v2 + 1) = 65538;
  v4 = (unsigned __int16)HvcallInitiateHypercall(0x100000089LL, v3, 0LL) != 0 ? 0xC0000001 : 0;
  HvlpReleaseHypercallPage((unsigned int *)&v7, v5);
  return v4;
}
