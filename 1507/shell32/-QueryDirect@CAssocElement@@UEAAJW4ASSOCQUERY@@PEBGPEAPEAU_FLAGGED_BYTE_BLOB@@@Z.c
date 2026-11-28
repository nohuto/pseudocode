/*
 * XREFs of ?QueryDirect@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x180215FF0
 * Callers:
 *     ?QueryDirect@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z @ 0x180216030 (-QueryDirect@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAU_FLAGGED_BYTE_BLOB@@@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_36b03319071bcbd317d83cae2a7e7620_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_36b03319071bcbd317d83cae2a7e7620_@@@Z @ 0x180215A00 (--$_QuerySourceAny@V_lambda_36b03319071bcbd317d83cae2a7e7620_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocElement::QueryDirect(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return CAssocElement::_QuerySourceAny<_lambda_36b03319071bcbd317d83cae2a7e7620_>(a1 - 8, a2, a2, a3, v5);
}
