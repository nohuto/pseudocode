/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z @ 0x1801E8F1C
 * Callers:
 *     ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801A8C40 (-s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?StoreHBITMAPsCreatedDuringRemoteCalls@OOPContextMenuWrapper@@AEAAJPEAUHMENU__@@II@Z @ 0x180204FC0 (-StoreHBITMAPsCreatedDuringRemoteCalls@OOPContextMenuWrapper@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ @ 0x180235320 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1-DeleteObjec.c)
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z @ 0x1802F56BC (-s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x180310510 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031315C (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ??$_Move_backward_unchecked@PEAUTileIconResult@CConflictResolutionDlg@@PEAU12@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@PEAU12@00@Z @ 0x1803BD560 (--$_Move_backward_unchecked@PEAUTileIconResult@CConflictResolutionDlg@@PEAU12@@std@@YAPEAUTileIc.c)
 *     ??$_Move_unchecked@PEAUTileIconResult@CConflictResolutionDlg@@PEAU12@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@PEAU12@00@Z @ 0x1803BD5C0 (--$_Move_unchecked@PEAUTileIconResult@CConflictResolutionDlg@@PEAU12@@std@@YAPEAUTileIconResult@.c)
 *     ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z @ 0x180425D40 (-ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x1804676E0 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 *     ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z @ 0x180468620 (-_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>::reset(
        void **a1,
        void *a2)
{
  void *v4; // rsi
  DWORD LastError; // ebx

  v4 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    DeleteObject(v4);
    SetLastError(LastError);
  }
  *a1 = a2;
}
