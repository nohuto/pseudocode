/*
 * XREFs of sub_140A21794
 * Callers:
 *     sub_140A231E8
 *     sub_140A26B98
 * Callees:
 *     SddlpFree
 */

__int64 __fastcall sub_140A21794(void **a1)
{
  if ( a1 )
  {
    SddlpFree(a1[5]);
    SddlpFree(a1[7]);
    SddlpFree(a1);
  }
  return 0LL;
}
