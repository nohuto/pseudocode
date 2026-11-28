/*
 * XREFs of ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800318D0
 * Callers:
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180004C90 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180005370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800309E0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180031AB0 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_150405e11e90d6b0af054961130acbf5_@@@Z @ 0x180031654 (--$_QuerySourceAny@V_lambda_150405e11e90d6b0af054961130acbf5_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, _QWORD *a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v5[1] = a4;
  v5[0] = a1 - 8;
  return CAssocElement::_QuerySourceAny<_lambda_150405e11e90d6b0af054961130acbf5_>(
           (CAssocShellElement *)(a1 - 8),
           327680,
           a2,
           a3,
           v5);
}
