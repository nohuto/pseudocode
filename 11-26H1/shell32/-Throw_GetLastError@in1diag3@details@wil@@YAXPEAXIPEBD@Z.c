/*
 * XREFs of ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180230DF0
 * Callers:
 *     ?StoreHBITMAPsCreatedDuringRemoteCalls@OOPContextMenuWrapper@@AEAAJPEAUHMENU__@@II@Z @ 0x180204FC0 (-StoreHBITMAPsCreatedDuringRemoteCalls@OOPContextMenuWrapper@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ??R_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@QEBA@XZ @ 0x180230C78 (--R_lambda_8d34597b8e7fa8f80deeb729e346dfc1_@@QEBA@XZ.c)
 *     ProcessHangGuard::Run__lambda_134e06f2025dbf5495d2a2246d2361f7___ @ 0x180233BBC (ProcessHangGuard--Run__lambda_134e06f2025dbf5495d2a2246d2361f7___.c)
 *     ?InitializeBrowserClipboardFormats@Scanner@MaliciousTextScanning@@AEAAXXZ @ 0x1803134FC (-InitializeBrowserClipboardFormats@Scanner@MaliciousTextScanning@@AEAAXXZ.c)
 *     ?TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA?AUClipboardScanResult@2@XZ @ 0x1803164C4 (-TryScanClipboardForMaliciousWebContent@Scanner@MaliciousTextScanning@@QEAA-AUClipboardScanResul.c)
 *     ?SetSyncRootIdIndexMap@CFolderOptionsPsx@@QEAAXHPEBG@Z @ 0x1804DA5C8 (-SetSyncRootIdIndexMap@CFolderOptionsPsx@@QEAAXHPEBG@Z.c)
 *     _anonymous_namespace_::AccountStatusMonitor::AccountStatusMonitor @ 0x1805AD2D0 (_anonymous_namespace_--AccountStatusMonitor--AccountStatusMonitor.c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z @ 0x1802D9AB8 (--$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

void __fastcall __noreturn wil::details::in1diag3::Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<0>((int)this, (int)a2, a3, (int)a4, v4, retaddr);
}
