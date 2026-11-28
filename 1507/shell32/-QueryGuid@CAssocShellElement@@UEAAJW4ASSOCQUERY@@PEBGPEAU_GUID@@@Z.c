/*
 * XREFs of ?QueryGuid@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180004CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryVerb@V_lambda_5498921ce97bff8cf35e6fab656f03db_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_5498921ce97bff8cf35e6fab656f03db_@@@Z @ 0x180215D1C (--$_QueryVerb@V_lambda_5498921ce97bff8cf35e6fab656f03db_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocShellElement::QueryGuid(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryGuid();
  v5[0] = a4;
  return CAssocShellElement::_QueryVerb<_lambda_5498921ce97bff8cf35e6fab656f03db_>(a1 - 8, a2, a3, v5);
}
