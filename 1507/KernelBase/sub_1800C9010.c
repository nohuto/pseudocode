/*
 * XREFs of sub_1800C9010 @ 0x1800C9010
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall sub_1800C9010(__int64 a1, void *a2, int *a3)
{
  if ( a3 && a2 )
    memset_0(a2, 0, *a3);
  RtlSetLastWin32Error(0x7Fu);
  return -1LL;
}
