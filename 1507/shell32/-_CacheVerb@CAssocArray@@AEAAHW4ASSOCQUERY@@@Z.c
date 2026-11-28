/*
 * XREFs of ?_CacheVerb@CAssocArray@@AEAAHW4ASSOCQUERY@@@Z @ 0x1804109D4
 * Callers:
 *     ??$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_c657431a1fb7a2e323663804a6006290_@@@Z @ 0x1800776E0 (--$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x1800777EC (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_2b7790fab403b7cd17733b1822b1387b_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_2b7790fab403b7cd17733b1822b1387b_@@@Z @ 0x18040FC94 (--$_QueryAllElements@V_lambda_2b7790fab403b7cd17733b1822b1387b_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_2d84f5d034445f580fec259fb94e9b62_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_2d84f5d034445f580fec259fb94e9b62_@@@Z @ 0x18040FE60 (--$_QueryAllElements@V_lambda_2d84f5d034445f580fec259fb94e9b62_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_6bc309e7ac83ce2d5bfa7d2ff31e8d3a_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_6bc309e7ac83ce2d5bfa7d2ff31e8d3a_@@@Z @ 0x18041002C (--$_QueryAllElements@V_lambda_6bc309e7ac83ce2d5bfa7d2ff31e8d3a_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     ??$_QueryAllElements@V_lambda_e98b01c12770fa3f523e3a527e948017_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_e98b01c12770fa3f523e3a527e948017_@@@Z @ 0x1804101F8 (--$_QueryAllElements@V_lambda_e98b01c12770fa3f523e3a527e948017_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocArray::_CacheVerb(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 40) || a2 != 33619975 && a2 != 35061768 && a2 != 35651599 && (a2 & 0x4000000) == 0 )
    return 1LL;
  return result;
}
