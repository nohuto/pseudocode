/*
 * XREFs of ?QueryGuid@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGPEAU_GUID@@@Z @ 0x180410970
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_2b7790fab403b7cd17733b1822b1387b_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_2b7790fab403b7cd17733b1822b1387b_@@@Z @ 0x18040FC94 (--$_QueryAllElements@V_lambda_2b7790fab403b7cd17733b1822b1387b_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocArray::QueryGuid(CAssocArray *a1, unsigned int a2, const unsigned __int16 *a3, GUID *a4)
{
  GUID *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = a4;
  *a4 = GUID_NULL;
  return CAssocArray::_QueryAllElements<_lambda_2b7790fab403b7cd17733b1822b1387b_>(a1, a2, a3, &v5);
}
