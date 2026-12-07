/*
 * XREFs of sub_140A26BCC
 * Callers:
 *     sub_1408811DC
 *     sub_140A269B4
 *     sub_140A26EE8
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140A26BCC(volatile signed __int64 *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( !_InterlockedAdd64(a1, 1uLL) )
    {
      return 3221225701LL;
    }
  }
  return result;
}
