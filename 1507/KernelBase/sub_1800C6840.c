/*
 * XREFs of sub_1800C6840 @ 0x1800C6840
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall sub_1800C6840(_DWORD *a1, void *a2)
{
  if ( a1 )
    *a1 = 0;
  if ( a2 )
    memset_0(a2, 0, 0x80uLL);
  return 0LL;
}
