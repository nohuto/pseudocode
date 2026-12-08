/*
 * XREFs of HvlpSlowSendSyntheticClusterIpiEx
 * Callers:
 *     HvlSendSyntheticClusterIpi
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpReleaseHypercallPage
 */

__int64 __fastcall HvlpSlowSendSyntheticClusterIpiEx(__int64 a1, int a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdx
  int v6; // r9d
  __int64 v7; // rdx
  __int16 v8; // bx
  __int64 v9; // rdx
  __m256i v11; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v12[176]; // [rsp+48h] [rbp-C0h] BYREF

  memset(&v11, 0, 28);
  v4 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v11, 1, (__int64)v12, 88LL);
  v6 = HvlpAffinityToHvProcessorSet((struct _KAFFINITY_EX *)a1, v4 + 1, (v11.m256i_i8[0] & 2) != 0 ? 64 : 4072);
  if ( v6 == -1 )
  {
    HvlpReleaseHypercallPage((unsigned int *)&v11, v5);
    v4 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v11, 1, 0LL, 0LL);
    v6 = HvlpAffinityToHvProcessorSet((struct _KAFFINITY_EX *)a1, v4 + 1, 0xFE8u);
  }
  v7 = v11.m256i_i64[3];
  *((_DWORD *)v4 + 1) = 0;
  *(_DWORD *)v4 = a2;
  v8 = HvcallInitiateHypercall(((v6 << 14) + 114688) & 0x3FE0000 | 0x15LL, v7, 0LL);
  HvlpReleaseHypercallPage((unsigned int *)&v11, v9);
  return v8 != 0 ? 0xC0000001 : 0;
}
