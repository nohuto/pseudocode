/*
 * XREFs of sub_140AD8FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140AD8FA0(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  if ( !a1 )
  {
    return a2 != 0;
  }
  if ( !a2 )
  {
    return -1LL;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( a2 < v2 || a2 >= v2 + *(_QWORD *)(a1 + 8) )
  {
    return a2 - v2;
  }
  else
  {
    return 0LL;
  }
}
