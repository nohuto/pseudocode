/*
 * XREFs of ??1ClipboardScanResult@MaliciousTextScanning@@QEAA@XZ
 * Callers:
 *     ?RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z
 *     _CRunDlg::RunDlgAMSIScanProc_::_1_::dtor$0
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall MaliciousTextScanning::ClipboardScanResult::~ClipboardScanResult(char **this)
{
  std::wstring::_Tidy_deallocate(this + 5);
  std::wstring::_Tidy_deallocate(this + 1);
}
