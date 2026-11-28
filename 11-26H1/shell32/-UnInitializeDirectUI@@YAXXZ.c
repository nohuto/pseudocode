/*
 * XREFs of ?UnInitializeDirectUI@@YAXXZ @ 0x1801B25F8
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18019EBF0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?_ThreadProc@CProgressDialog@@AEAAKXZ @ 0x1801DDCD8 (-_ThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     wil::details::lambda_call__lambda_914327e074defb9214cc239253a3b833___::_lambda_call__lambda_914327e074defb9214cc239253a3b833___ @ 0x180331E90 (wil--details--lambda_call__lambda_914327e074defb9214cc239253a3b833___--_lambda_call__lambda_9143.c)
 *     _lambda_50f834271842d8fa4f8f027d4eef8ec2_::operator() @ 0x1803322F4 (_lambda_50f834271842d8fa4f8f027d4eef8ec2_--operator().c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803BFC0C (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1803C93F4 (-ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIO.c)
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18044B600 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x18045B580 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804A6B54 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x1801B2644 (-_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ.c)
 */

void UnInitializeDirectUI(void)
{
  AcquireSRWLockExclusive(&g_srwDirectUILock);
  if ( g_cDirectUIInitialized )
  {
    --g_cDirectUIInitialized;
    _DUI_ShellStyleSheet_UninitProcessIfPossible();
  }
  ReleaseSRWLockExclusive(&g_srwDirectUILock);
}
