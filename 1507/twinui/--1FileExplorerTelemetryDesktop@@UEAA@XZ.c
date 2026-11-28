/*
 * XREFs of ??1FileExplorerTelemetryDesktop@@UEAA@XZ @ 0x1803D8C84
 * Callers:
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x1805150E0 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall FileExplorerTelemetryDesktop::~FileExplorerTelemetryDesktop(FileExplorerTelemetryDesktop *this)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
}
