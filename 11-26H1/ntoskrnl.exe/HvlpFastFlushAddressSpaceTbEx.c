/*
 * XREFs of HvlpFastFlushAddressSpaceTbEx
 * Callers:
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 *     KiFlushAddressSpaceTb
 *     MiIssueFlushTbEntire
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpAffinityToHvProcessorSet
 *     HvlpPrepareFlushHeaderEx
 */

__int64 __fastcall HvlpFastFlushAddressSpaceTbEx(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r10
  int v4; // eax
  __int64 v6[2]; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v7[12]; // [rsp+50h] [rbp-78h] BYREF

  HvlpPrepareFlushHeaderEx(v6, a1, a3);
  v4 = HvlpAffinityToHvProcessorSet(v3, v7, 0x50u);
  return HvcallFastExtended(((v4 << 14) + 114688) & 0x3FE0000 | 0x10013u, v6, v4 + 32, 0LL, 0);
}
