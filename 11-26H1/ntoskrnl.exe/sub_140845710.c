/*
 * XREFs of sub_140845710
 * Callers:
 *     ExpGenuinePolicyPostProcess
 *     sub_1406E7970
 *     sub_1408459F0
 *     sub_140846990
 *     sub_140846A10
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140845710(_DWORD *a1, _DWORD *a2, unsigned int a3, _DWORD *a4, int a5)
{
  __int64 result; // rax

  *a4 = 4;
  if ( a3 < 4 )
  {
    return 3221225507LL;
  }
  result = 0LL;
  if ( a1 )
  {
    *a1 = 4;
  }
  if ( a2 )
  {
    *a2 = a5;
  }
  return result;
}
