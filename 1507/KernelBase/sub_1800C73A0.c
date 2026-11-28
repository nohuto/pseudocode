/*
 * XREFs of sub_1800C73A0 @ 0x1800C73A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall sub_1800C73A0(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v4; // ebx

  if ( a3 )
  {
    v4 = *a3;
    memset_0(a3, 0, *a3);
    *a3 = v4;
  }
  return 0LL;
}
