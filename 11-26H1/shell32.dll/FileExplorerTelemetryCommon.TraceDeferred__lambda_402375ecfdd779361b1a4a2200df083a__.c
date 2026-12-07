/*
 * XREFs of ??$TraceDeferred@V_lambda_402375ecfdd779361b1a4a2200df083a_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_402375ecfdd779361b1a4a2200df083a_@@@Z
 * Callers:
 *     ?NavPaneResult_@FileExplorerTelemetry@@QEBAXW4FavoritesState@1@W4ShowAllFoldersState@1@W4ShowLibrariesState@1@W4ExpandToOpenFolderState@1@_NJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_402375ecfdd779361b1a4a2200df083a_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_402375ecfdd779361b1a4a2200df083a_@@K@Z
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_402375ecfdd779361b1a4a2200df083a_>(__int64 *a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_402375ecfdd779361b1a4a2200df083a_>(
    a1,
    CurrentThreadId);
}
