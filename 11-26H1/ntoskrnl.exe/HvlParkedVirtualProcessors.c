/*
 * XREFs of HvlParkedVirtualProcessors
 * Callers:
 *     PpmParkReportMask
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpAffinityToHvProcessorSet
 *     HvlpReleaseHypercallPage
 *     memset_0
 */

__int64 HvlParkedVirtualProcessors()
{
  int v0; // eax
  _QWORD *v2; // rax
  int v3; // eax
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __m256i v7; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v8[20]; // [rsp+60h] [rbp-A0h] BYREF

  memset(&v7, 0, 28);
  memset_0(v8, 0, sizeof(v8));
  if ( (HvlEnlightenments & 0x80u) == 0 || (unsigned __int64)((HvlpFlags >> 8) & 0xF) + 3 >= 0xE )
  {
    v2 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v7, 1, (__int64)v8, 80LL);
    v3 = HvlpAffinityToHvProcessorSet((__int64)&PpmPerfCoreParkingMask, v2, (v7.m256i_i8[0] & 2) != 0 ? 64 : 4080);
    if ( v3 == -1 )
    {
      HvlpReleaseHypercallPage((unsigned int *)&v7, v4);
      v5 = HvlpAcquireHypercallPage((PHYSICAL_ADDRESS *)&v7, 1, 0LL, 0LL);
      v3 = HvlpAffinityToHvProcessorSet((__int64)&PpmPerfCoreParkingMask, v5, 0xFF0u);
    }
    HvcallInitiateHypercall(((v3 << 14) + 114688) & 0x3FE0000 | 9u, v7.m256i_i64[3], 0LL);
    return HvlpReleaseHypercallPage((unsigned int *)&v7, v6);
  }
  else
  {
    v0 = HvlpAffinityToHvProcessorSet((__int64)&PpmPerfCoreParkingMask, v8, 0x60u);
    return HvcallFastExtended(((v0 << 14) + 114688) & 0x3FE0000 | 0x10009LL, v8, v0 + 16, 0LL, 0);
  }
}
