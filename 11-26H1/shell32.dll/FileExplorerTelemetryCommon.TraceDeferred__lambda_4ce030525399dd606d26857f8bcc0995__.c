/*
 * XREFs of ??$TraceDeferred@V_lambda_4ce030525399dd606d26857f8bcc0995_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_4ce030525399dd606d26857f8bcc0995_@@@Z
 * Callers:
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z
 * Callees:
 *     ??$QueueDeferredTraceWork@V_lambda_4ce030525399dd606d26857f8bcc0995_@@@details@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_4ce030525399dd606d26857f8bcc0995_@@K@Z
 */

void __fastcall FileExplorerTelemetryCommon::TraceDeferred<_lambda_4ce030525399dd606d26857f8bcc0995_>(void **a1)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  FileExplorerTelemetryCommon::details::QueueDeferredTraceWork<_lambda_4ce030525399dd606d26857f8bcc0995_>(
    a1,
    CurrentThreadId);
}
