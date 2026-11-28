/*
 * XREFs of ?ensure_data@?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180264920
 * Callers:
 *     ??C?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@1@XZ @ 0x18030F1E8 (--C-$tip_test@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2.c)
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@@2@XZ @ 0x180318794 (-start_and_watch_errors@-$tip_test@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScannin.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180214A38 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18024EE60 (--1-$com_ptr_t@V-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip.c)
 *     ??0?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@QEAA@XZ @ 0x180292350 (--0-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@QEAA@XZ.c)
 *     ?Release@?$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@AEAAKXZ @ 0x180314AD0 (-Release@-$merged_data@U_tip_ScannerTest@details@MaliciousTextScanning@@U123@@details@tip2@@AEAA.c)
 */

void **__fastcall tip2::tip_test<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>>::ensure_data(
        void **a1)
{
  LPVOID v2; // rax
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rax
  void *v5; // rcx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*a1 )
  {
    v2 = CoTaskMemAlloc(0x158uLL);
    if ( !v2 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v3);
    v4 = tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>(v2);
    v5 = *a1;
    v7 = 0LL;
    *a1 = (void *)v4;
    if ( v5 )
      tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>::Release(v5);
    wil::com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_ScannerTest,MaliciousTextScanning::details::_tip_ScannerTest>,wil::err_returncode_policy>(&v7);
  }
  return a1;
}
