/*
 * XREFs of ??$TraceDeferred@V_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@@Z
 * Callers:
 *     ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_9b6382a66843db6d9696c54c4d76b3e2_@@K@Z
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_9b6382a66843db6d9696c54c4d76b3e2_>(__int64 *a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_9b6382a66843db6d9696c54c4d76b3e2_>(
    a1,
    CurrentThreadId);
}
