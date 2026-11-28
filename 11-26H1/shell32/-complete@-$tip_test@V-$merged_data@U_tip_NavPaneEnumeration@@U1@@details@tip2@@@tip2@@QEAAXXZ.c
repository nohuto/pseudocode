/*
 * XREFs of ?complete@?$tip_test@V?$merged_data@U_tip_NavPaneEnumeration@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800DEF30
 * Callers:
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800AAF1C (--1CFSDropTarget@@EEAA@XZ.c)
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x18011B054 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     wil::details::lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___::_lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___ @ 0x180240968 (wil--details--lambda_call__lambda_6dd8b79a8e5ef63f9ae973ecb00ba83c___--_lambda_call__lambda_6dd8.c)
 *     ??1?$lambda_call@V_lambda_8d84f83060113bd6e88d46ef30054ba9_@@@details@wil@@QEAA@XZ @ 0x18030EE00 (--1-$lambda_call@V_lambda_8d84f83060113bd6e88d46ef30054ba9_@@@details@wil@@QEAA@XZ.c)
 *     ??1?$lambda_call@V_lambda_c87ed23df40c9f2ae4ddcfa24f41bf3c_@@@details@wil@@QEAA@XZ @ 0x18030EE54 (--1-$lambda_call@V_lambda_c87ed23df40c9f2ae4ddcfa24f41bf3c_@@@details@wil@@QEAA@XZ.c)
 *     ?TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z @ 0x1803160FC (-TryDoesTextContainMaliciousContent@Scanner@MaliciousTextScanning@@QEAA_NPEBG0@Z.c)
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ @ 0x1803164C4 (-TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA-AUClipboardScanResul.c)
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x1803B24B0 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 * Callees:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 */

__int64 __fastcall tip2::tip_test<tip2::details::merged_data<_tip_NavPaneEnumeration,_tip_NavPaneEnumeration>>::complete(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::shared_data<0,0,0>::complete_without_lock(v1 + 8);
  return result;
}
