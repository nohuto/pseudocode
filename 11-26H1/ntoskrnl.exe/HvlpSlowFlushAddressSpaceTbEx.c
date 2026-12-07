/*
 * XREFs of HvlpSlowFlushAddressSpaceTbEx
 * Callers:
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 *     KiFlushAddressSpaceTb
 *     MiIssueFlushTbEntire
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpPrepareFlushHeaderEx
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpSlowFlushAddressSpaceTbEx(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  __m256i v12; // [rsp+28h] [rbp-F0h] BYREF
  _BYTE v13[192]; // [rsp+48h] [rbp-D0h] BYREF

  memset(&v12, 0, 28);
  v6 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v12, 1, (__int64)v13, 96LL);
  HvlpPrepareFlushHeaderEx(v6, a1, a3);
  v8 = (_QWORD *)(v7 + 16);
  v9 = HvlpAffinityToHvProcessorSet(a2, (_QWORD *)(v7 + 16), (v12.m256i_i8[0] & 2) != 0 ? 64 : 4064);
  if ( v9 == -1 )
  {
    v9 = HvlpAffinityToHvProcessorSet(0LL, v8, 0);
  }
  HvcallInitiateHypercall(((v9 << 14) + 114688) & 0x3FE0000 | 0x13u, v12.m256i_i64[3], 0LL);
  return HvlpReleaseHypercallPage((unsigned int *)&v12, v10);
}
