/*
 * XREFs of SHActivateContext
 * Callers:
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z
 *     CreatePropertySheetPageW
 *     LinkWindow_RegisterClass
 *     SHCreateDesktop
 *     SHFusionCreateDialogIndirectParam
 *     SHFusionCreateDialogParam
 *     SHFusionCreateWindow
 *     SHFusionCreateWindowEx
 *     SHFusionDialogBoxIndirectParam
 *     SHFusionDialogBoxParam
 *     SHFusionLoadLibrary
 *     SHFusionTaskDialogIndirect
 * Callees:
 *     SHFusionInitializeFromModuleID
 */

BOOL __fastcall SHActivateContext(ULONG_PTR *a1)
{
  HANDLE v2; // rcx

  *a1 = 0LL;
  v2 = g_hActCtx;
  if ( g_hActCtx != (HANDLE)-1LL )
  {
    return ActivateActCtx(v2, a1);
  }
  if ( !hModule )
  {
    return 1;
  }
  if ( hModule != (HMODULE)-1LL )
  {
    SHFusionInitializeFromModuleID();
    v2 = g_hActCtx;
    if ( g_hActCtx != (HANDLE)-1LL )
    {
      return ActivateActCtx(v2, a1);
    }
    return 1;
  }
  return 0;
}
