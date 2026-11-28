/*
 * XREFs of ??0NavPaneResultTraceContext@?4??NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@2@W4ShowAllFoldersState@2@W4ShowLibrariesState@2@W4ExpandToOpenFolderState@2@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z@QEAA@$$QEAU0?4??12@QEBAX01234J5@Z@@Z @ 0x180225A10
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_2f0da50abf505fe0a53dfec88ae9a772_@@@ComTaskPool@Internal@Windows@@V_lambda_2f0da50abf505fe0a53dfec88ae9a772_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_2f0da50abf505fe0a53dfec88ae9a772_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_2f0da50abf505fe0a53dfec88ae9a772_@@@Z @ 0x1803AEF34 (--$Make@V-$CTaskWrapper@V_lambda_2f0da50abf505fe0a53dfec88ae9a772_@@@ComTaskPool@Internal@Window.c)
 *     ??$QueueDeferredTraceWork@V_lambda_402375ecfdd779361b1a4a2200df083a_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_402375ecfdd779361b1a4a2200df083a_@@K@Z @ 0x1803AF180 (--$QueueDeferredTraceWork@V_lambda_402375ecfdd779361b1a4a2200df083a_@@@details@FileExplorerTelem.c)
 *     ??0_lambda_402375ecfdd779361b1a4a2200df083a_@@QEAA@$$QEAUNavPaneResultTraceContext@?4??NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@3@W4ShowAllFoldersState@3@W4ShowLibrariesState@3@W4ExpandToOpenFolderState@3@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z@@Z @ 0x1803AFB4C (--0_lambda_402375ecfdd779361b1a4a2200df083a_@@QEAA@$$QEAUNavPaneResultTraceContext@-4--NavPaneRe.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x180067278 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall `FileExplorerTelemetry::NavPaneResult_'::`5'::NavPaneResultTraceContext::NavPaneResultTraceContext(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // r9
  __int64 v3; // rcx

  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, a2);
  *(_DWORD *)(v3 + 8) = *(_DWORD *)(v2 + 8);
  *(_DWORD *)(v3 + 12) = *(_DWORD *)(v2 + 12);
  *(_DWORD *)(v3 + 16) = *(_DWORD *)(v2 + 16);
  *(_DWORD *)(v3 + 20) = *(_DWORD *)(v2 + 20);
  *(_BYTE *)(v3 + 24) = *(_BYTE *)(v2 + 24);
  *(_DWORD *)(v3 + 28) = *(_DWORD *)(v2 + 28);
  return v3;
}
