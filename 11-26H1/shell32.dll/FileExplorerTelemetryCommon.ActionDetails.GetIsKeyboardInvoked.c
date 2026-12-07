/*
 * XREFs of ?GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ
 */

bool __fastcall FileExplorerTelemetryCommon::ActionDetails::GetIsKeyboardInvoked(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(this);
  return *((_BYTE *)this + 184);
}
