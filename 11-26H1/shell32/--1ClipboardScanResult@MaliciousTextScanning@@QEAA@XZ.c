/*
 * XREFs of ??1ClipboardScanResult@MaliciousTextScanning@@QEAA@XZ @ 0x18030F080
 * Callers:
 *     ?RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z @ 0x18031541C (-RunDlgAMSIScanProc@CRunDlg@@QEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _CRunDlg::RunDlgAMSIScanProc_::_1_::dtor$0 @ 0x1805D46DC (_CRunDlg--RunDlgAMSIScanProc_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall MaliciousTextScanning::ClipboardScanResult::~ClipboardScanResult(char **this)
{
  std::wstring::_Tidy_deallocate(this + 5);
  std::wstring::_Tidy_deallocate(this + 1);
}
