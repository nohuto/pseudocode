/*
 * XREFs of SHFusionDialogBoxIndirectParam
 * Callers:
 *     ?DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z
 *     ?SHFusionDialogBoxParam@CConfirmationDlgBase@@IEAA_JPEAUHINSTANCE__@@PEBGPEAUHWND__@@@Z
 *     ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z
 *     RunFileDlg
 *     SHBrowseForFolderA
 *     SHBrowseForFolderW
 * Callees:
 *     DelayLoadCC
 *     SHActivateContext
 *     SHDeactivateContext
 */

INT_PTR __fastcall SHFusionDialogBoxIndirectParam(
        HINSTANCE hInstance,
        LPCDLGTEMPLATEW hDialogTemplate,
        HWND hWndParent,
        DLGPROC lpDialogFunc,
        LPARAM dwInitParam)
{
  INT_PTR v10; // rbx
  ULONG_PTR ulCookie[7]; // [rsp+30h] [rbp-38h] BYREF

  ulCookie[0] = 0LL;
  if ( !SHActivateContext(ulCookie) )
  {
    return 0LL;
  }
  if ( g_hActCtx != (HANDLE)-3LL )
  {
    DelayLoadCC();
  }
  v10 = DialogBoxIndirectParamW(hInstance, hDialogTemplate, hWndParent, lpDialogFunc, dwInitParam);
  SHDeactivateContext(ulCookie[0]);
  return v10;
}
