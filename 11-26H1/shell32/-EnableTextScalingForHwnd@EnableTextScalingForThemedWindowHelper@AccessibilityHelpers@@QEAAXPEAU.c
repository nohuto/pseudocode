/*
 * XREFs of ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x1803BE520
 * Callers:
 *     ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801A8C40 (-s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802649E0 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1802A0694 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x1803BF1A0 (-OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x1803C55E8 (-_CreateParser@CProgressDialogUI@@AEAAJXZ.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803C8C00 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x1803F2A50 (-ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *this,
        HWND a2)
{
  if ( !*(_BYTE *)this )
  {
    *(_BYTE *)this = 1;
    EnableTextScalingForCurrentProcess();
  }
  EnableTextScalingForWindow(a2);
}
