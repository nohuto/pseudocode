/*
 * XREFs of ?QueryExists@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800319D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocShellElement::QueryExists(__int64 a1, unsigned int a2, const WCHAR *a3)
{
  if ( (a2 & 0x2000000) != 0 )
    return CAssocShellElement::_QueryVerb<_lambda_fd0924cae2fd2751efda3c9060b4cf79_>(a1 - 8);
  else
    return CAssocElement::QueryExists(a1, a2, a3);
}
