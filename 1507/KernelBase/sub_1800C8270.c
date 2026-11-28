/*
 * XREFs of sub_1800C8270 @ 0x1800C8270
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall sub_1800C8270(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, void *a6, _DWORD *a7)
{
  if ( a6 && a7 && *a7 && (a4 & 0x20000000) != 0 )
    memset_0(a6, 0, (unsigned int)*a7);
  return 2147942527LL;
}
