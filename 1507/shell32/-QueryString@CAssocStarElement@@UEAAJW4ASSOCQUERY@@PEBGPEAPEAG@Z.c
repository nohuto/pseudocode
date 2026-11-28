/*
 * XREFs of ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18001B720
 * Callers:
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x1800777EC (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     <none>
 */

int __fastcall CAssocStarElement::QueryString(__int64 a1, int a2, __int64 a3, unsigned __int16 **a4)
{
  if ( a2 == 1507328 )
    return _GetFileTypeName(*(unsigned __int16 **)(a1 + 32), a4);
  else
    return CAssocShellElement::QueryString();
}
