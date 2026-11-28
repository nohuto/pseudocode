/*
 * XREFs of ??1?$lambda_call@V_lambda_c87ed23df40c9f2ae4ddcfa24f41bf3c_@@@details@wil@@QEAA@XZ @ 0x18030EE54
 * Callers:
 *     _MaliciousTextScanning::Scanner::TryScanClipboardForMaliciousWebContent_::_1_::dtor$1 @ 0x1805D4785 (_MaliciousTextScanning--Scanner--TryScanClipboardForMaliciousWebContent_--_1_--dtor$1.c)
 * Callees:
 *     ?complete@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800DEF30 (-complete@-$tip_test@V-$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXXZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_c87ed23df40c9f2ae4ddcfa24f41bf3c_>::~lambda_call<_lambda_c87ed23df40c9f2ae4ddcfa24f41bf3c_>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::complete(*(__int64 **)a1);
  }
  return result;
}
