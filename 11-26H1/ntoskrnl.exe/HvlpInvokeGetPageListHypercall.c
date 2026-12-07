/*
 * XREFs of HvlpInvokeGetPageListHypercall
 * Callers:
 *     HvlpGetPageList
 *     HvlpStartPageListIteration
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpInvokeGetPageListHypercall(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __m256i v7; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v8[48]; // [rsp+40h] [rbp-48h] BYREF

  memset(&v7, 0, 28);
  v4 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v7, 1, (__int64)v8, 24LL);
  v4[2] = 1LL;
  *v4 = a2;
  v4[1] = -1LL;
  v4[2] = *(_BYTE *)(a1 + 4) != 0 ? 3LL : 1LL;
  HvcallInitiateHypercall(151LL, v7.m256i_i64[3], *(_QWORD *)(a1 + 16));
  return HvlpReleaseHypercallPage((unsigned int *)&v7, v5);
}
