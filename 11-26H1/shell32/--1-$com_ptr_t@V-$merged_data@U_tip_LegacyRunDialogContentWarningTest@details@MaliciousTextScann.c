/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18030EDC4
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x18030EE90 (--1-$test_data_control@V-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousT.c)
 *     ??1?$test_watcher@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x18030EEC8 (--1-$test_watcher@V-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextSc.c)
 *     ??1?$tip_test@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@QEAA@XZ @ 0x18030EF18 (--1-$tip_test@V-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanni.c)
 *     ?TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z @ 0x180316278 (-TryDoesUserTrustTextPrompt@MaliciousTextScanning@@YA_NPEAUHWND__@@PEBG1@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1803175A8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@Malicious.c)
 * Callees:
 *     ?Release@?$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U123@@details@tip2@@AEAAKXZ @ 0x180314A40 (-Release@-$merged_data@U_tip_LegacyRunDialogContentWarningTest@details@MaliciousTextScanning@@U1.c)
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>,wil::err_returncode_policy>(
        void **a1)
{
  void *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return tip2::details::merged_data<MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest,MaliciousTextScanning::details::_tip_LegacyRunDialogContentWarningTest>::Release(v1);
  return result;
}
