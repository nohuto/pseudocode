/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHBITMAP__@@@Z
 * Callers:
 *     ??$_Move_backward_unchecked@PEAUTileIconResult@CConflictResolutionDlg@@PEAU12@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@PEAU12@00@Z
 *     ??$_Move_unchecked@PEAUTileIconResult@CConflictResolutionDlg@@PEAU12@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@PEAU12@00@Z
 *     ?_DrawThemedGrip@CAutoComplete@@IEBAXPEAUHDC__@@PEBUtagRECT@@PEAXH@Z
 *     ?ApplyTheme@CConfirmationDlgBase@@AEAAXPEAUHWND__@@_N@Z
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHBITMAP__@@XZ
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ
 *     ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z
 *     ?StoreHBITMAPsCreatedDuringRemoteCalls@OOPContextMenuWrapper@@AEAAJPEAUHMENU__@@II@Z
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
