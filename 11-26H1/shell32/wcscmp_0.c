/*
 * XREFs of wcscmp_0 @ 0x1805CBA5C
 * Callers:
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18014045C (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801A8C40 (-s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1801D16E0 (-GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     _lambda_c2ad476339b9ccfe4facb0a53c176f1c_::operator() @ 0x18021E604 (_lambda_c2ad476339b9ccfe4facb0a53c176f1c_--operator().c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180239AD0 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x1802D3DC0 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     SHChkDskDriveEx @ 0x1802D8E58 (SHChkDskDriveEx.c)
 *     ?IsMSHelpTopic@@YAHPEBG@Z @ 0x18033EA14 (-IsMSHelpTopic@@YAHPEBG@Z.c)
 *     ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x180466DF0 (-AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18049F750 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z @ 0x1804BD470 (-_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z.c)
 *     ?DetectFocusedPane@KeyboardPaneResizer@@SA?AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z @ 0x1804CBCE4 (-DetectFocusedPane@KeyboardPaneResizer@@SA-AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z.c)
 *     IsNavigationTreeWindow @ 0x1804CBF94 (IsNavigationTreeWindow.c)
 *     _lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_::operator() @ 0x1804D99AC (_lambda_3d9b2c1b3d9b64510294eb8ee1c6b734_--operator().c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl wcscmp_0(const wchar_t *String1, const wchar_t *String2)
{
  return wcscmp(String1, String2);
}
