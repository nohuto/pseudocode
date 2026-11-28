/*
 * XREFs of ReplaceDlgIcon @ 0x1804E9E08
 * Callers:
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801FD148 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180200080 (-s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180200170 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18024FE7C (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180250090 (-_DlgProc@CFolderCustomize@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z @ 0x180250970 (-_ProcessIconChange@CFolderCustomize@@AEAAJPEBGPEAUHWND__@@@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180250B6C (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180296C40 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180297240 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802B9DF0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18031BA3C (-_AdvancedFileAttribsDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ @ 0x18031CA30 (-_FreeDlgDependentInfo@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180327334 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803B4A40 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180448490 (-_LinkAdvancedDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180448790 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x180449558 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 *     ?_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ @ 0x1804D0074 (-_InitDlgIconAndPath@CLibraryPropHandler@@AEAAXXZ.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804D0404 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall ReplaceDlgIcon(HWND a1, int a2, WPARAM a3)
{
  HICON v3; // rax

  v3 = (HICON)SendDlgItemMessageW(a1, a2, 0x170u, a3, 0LL);
  if ( v3 )
    LODWORD(v3) = DestroyIcon(v3);
  return (int)v3;
}
