/*
 * XREFs of ?reset@?$com_ptr_t@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1803183C8
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x18024EE28 (--1-$test_data_control@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@det.c)
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@2@XZ @ 0x180318794 (-start_and_watch_errors@-$tip_test@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScannin.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@AEAAKXZ @ 0x180314AD0 (-Release@-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@AEAA.c)
 */

volatile signed __int32 *__fastcall wil::com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>,wil::err_returncode_policy>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (volatile signed __int32 *)tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>::Release(result);
  return result;
}
