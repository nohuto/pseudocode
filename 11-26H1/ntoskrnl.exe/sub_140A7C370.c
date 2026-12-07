/*
 * XREFs of sub_140A7C370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140A7C370(__int64 a1, __int64 a2)
{
  if ( !a1 )
  {
    return a2 != 0;
  }
  if ( a2 )
  {
    return a2 - *(_QWORD *)(a1 + 48);
  }
  return -1LL;
}
