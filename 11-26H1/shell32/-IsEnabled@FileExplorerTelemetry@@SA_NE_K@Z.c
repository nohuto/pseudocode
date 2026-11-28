/*
 * XREFs of ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180040044
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18003E07C (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1800B42F4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18011D898 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1801B4D64 (-ActionSourceWithShellItem_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetry.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E78F0 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_IT.c)
 *     ?ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E9C28 (-ActionSourceWithIDList_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBas.c)
 *     ??$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEAJ@FileExplorerTelemetry@@SAXAEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAI$$QEAPEADAEAJ@Z @ 0x1801FA618 (--$UIItemsView_ItemsViewFinishedDisplaying@AEAPEAU_ITEMIDLIST_ABSOLUTE@@AEAU_GUID@@AEAIPEADAEAJ@.c)
 *     ??$CommandHandlerInvoke@AEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@FileExplorerTelemetry@@SAXAEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@Z @ 0x18022F510 (--$CommandHandlerInvoke@AEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCAT.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18027C840 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItemArray@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x180334D78 (-ActionSourceWithShellItemArrayAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileEx.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x1803380F8 (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x1803B1F1C (-NavigateToAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 *     ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@FileExplorerTelemetryCommon@@@Z @ 0x180485958 (-ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplor.c)
 *     ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x1804866B8 (-_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z.c)
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1805AA410 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180040074 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 */

bool __fastcall FileExplorerTelemetry::IsEnabled(__int64 a1)
{
  _DWORD *v1; // rcx
  bool result; // al

  v1 = *(_DWORD **)(wil::details::static_lazy<FileExplorerTelemetry>::get(
                      a1,
                      _lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_)
                  + 8);
  result = 0;
  if ( v1 )
    return *v1 != 0;
  return result;
}
