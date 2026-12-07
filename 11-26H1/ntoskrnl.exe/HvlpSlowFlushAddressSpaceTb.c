/*
 * XREFs of HvlpSlowFlushAddressSpaceTb
 * Callers:
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 *     KiFlushAddressSpaceTb
 *     MiIssueFlushTbEntire
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpPrepareFlushHeader
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpSlowFlushAddressSpaceTb(__int64 a1, unsigned __int64 a2, char a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __m256i v9; // [rsp+20h] [rbp-68h] BYREF
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF

  memset(&v9, 0, 28);
  v6 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v9, 1, (__int64)&v10, 24LL);
  HvlpPrepareFlushHeader(v6, a1, a2, a3);
  HvcallInitiateHypercall(2LL, v9.m256i_i64[3], 0LL);
  return HvlpReleaseHypercallPage((unsigned int *)&v9, v7);
}
