/*
 * XREFs of sub_140A22C90
 * Callers:
 *     sub_140A231E8
 * Callees:
 *     SddlpFree
 */

void __fastcall sub_140A22C90(__int64 a1)
{
  if ( a1 )
  {
    SddlpFree(*(void **)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 4) = 0LL;
  }
}
