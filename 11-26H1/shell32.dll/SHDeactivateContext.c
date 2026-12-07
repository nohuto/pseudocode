/*
 * XREFs of SHDeactivateContext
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
 *     <none>
 */

BOOL __fastcall SHDeactivateContext(ULONG_PTR ulCookie)
{
  BOOL result; // eax

  if ( ulCookie )
  {
    return DeactivateActCtx(0, ulCookie);
  }
  return result;
}
