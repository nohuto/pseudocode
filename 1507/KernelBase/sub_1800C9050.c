/*
 * XREFs of sub_1800C9050 @ 0x1800C9050
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall sub_1800C9050(__int64 a1, __int64 a2, void *a3)
{
  memset_0(a3, 0, 0x2CuLL);
  RtlSetLastWin32Error(0x7Fu);
  return 0xFFFFFFFFLL;
}
