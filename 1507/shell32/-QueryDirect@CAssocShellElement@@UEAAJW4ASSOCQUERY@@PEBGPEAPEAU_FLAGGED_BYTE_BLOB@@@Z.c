/*
 * XREFs of ?QueryDirect@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x180216030
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryVerb@V_lambda_50458e706e3364a375e7b563aec48a5c_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_50458e706e3364a375e7b563aec48a5c_@@@Z @ 0x180215C74 (--$_QueryVerb@V_lambda_50458e706e3364a375e7b563aec48a5c_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocShellElement::QueryDirect(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  _QWORD *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryDirect(a1, a2, a3, a4);
  v5 = a4;
  return CAssocShellElement::_QueryVerb<_lambda_50458e706e3364a375e7b563aec48a5c_>(a1 - 8, a2, (__int64)a3, &v5);
}
