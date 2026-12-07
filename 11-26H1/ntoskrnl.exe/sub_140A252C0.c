/*
 * XREFs of sub_140A252C0
 * Callers:
 *     sub_140A23950
 *     sub_140A260F4
 *     sub_140A264A4
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140A252C0(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    if ( !_InterlockedAdd64((volatile signed __int64 *)(a1 + 80), 1uLL) )
    {
      return 3221225701LL;
    }
  }
  return result;
}
