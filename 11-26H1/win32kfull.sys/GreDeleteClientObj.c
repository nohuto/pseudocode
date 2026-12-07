/*
 * XREFs of GreDeleteClientObj
 * Callers:
 *     NtGdiDeleteClientObj
 * Callees:
 *     <none>
 */

__int64 __fastcall GreDeleteClientObj(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 v5; // [rsp+28h] [rbp-20h]

  LOBYTE(v5) = 6;
  LODWORD(v4) = 1;
  v2 = Gre::Base::Globals(a1);
  result = HmgRemoveObject((__int64)v2, (__int64)a1, 0LL, 0LL, v4, v5, 0LL);
  if ( result )
  {
    FreeObject((__int64)v2, result, 6LL);
    return 1LL;
  }
  return result;
}
