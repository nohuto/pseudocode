/*
 * XREFs of ?QueryDword@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x180216070
 * Callers:
 *     ?QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z @ 0x1802160B0 (-QueryDword@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAK@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_938167ae174f687194aec93a852afd86_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_938167ae174f687194aec93a852afd86_@@@Z @ 0x180215B38 (--$_QuerySourceAny@V_lambda_938167ae174f687194aec93a852afd86_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocElement::QueryDword(__int64 a1, int a2, const WCHAR *a3, _DWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return CAssocElement::_QuerySourceAny<_lambda_938167ae174f687194aec93a852afd86_>(a1 - 8, 786432, a2, a3, v5);
}
