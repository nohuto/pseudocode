/*
 * XREFs of wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___ @ 0x180240968
 * Callers:
 *     _CProperTreeHost::ValidateTreeRoot_::_1_::dtor$0 @ 0x1805CEFC9 (_CProperTreeHost--ValidateTreeRoot_--_1_--dtor$0.c)
 * Callees:
 *     ?complete@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800DEF30 (-complete@-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXXZ.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::complete((__int64 *)(*(_QWORD *)a1 + 600LL));
  }
  return result;
}
