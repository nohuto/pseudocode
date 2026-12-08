/*
 * XREFs of HvlpFastSendSyntheticClusterIpiEx
 * Callers:
 *     HvlSendSyntheticClusterIpi
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpAffinityToHvProcessorSet
 */

__int64 __fastcall HvlpFastSendSyntheticClusterIpiEx(__int64 a1, unsigned int a2)
{
  int v2; // eax
  __int64 v4; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v5[13]; // [rsp+48h] [rbp-80h] BYREF

  v4 = a2;
  v2 = HvlpAffinityToHvProcessorSet((struct _KAFFINITY_EX *)a1, v5, 0x58u);
  return (unsigned __int16)HvcallFastExtended(((v2 << 14) + 114688) & 0x3FE0000 | 0x10015u, &v4, v2 + 24, 0LL, 0) != 0
       ? 0xC0000001
       : 0;
}
