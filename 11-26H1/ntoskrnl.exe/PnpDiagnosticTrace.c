/*
 * XREFs of PnpDiagnosticTrace
 * Callers:
 *     IopCallBootDriverReinitializationRoutines
 *     IopInitializeBootDrivers
 *     IopInitializePlugPlayServices
 *     IopInitializeSystemDrivers
 *     IopLoadDriver
 *     PiProcessStartSystemDevices
 *     PnpCompleteSystemStartProcess
 *     PnpDiagnosticTraceAppVeto
 *     PnpDiagnosticTraceDeviceOperation
 *     PnpDiagnosticTraceDriverFullInfo
 * Callees:
 *     EtwEventEnabled
 *     EtwWriteEx
 */

NTSTATUS __fastcall PnpDiagnosticTrace(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  if ( PnpEtwHandle && EtwEventEnabled(PnpEtwHandle, EventDescriptor) )
  {
    return EtwWriteEx(PnpEtwHandle, EventDescriptor, 0LL, 0, 0LL, 0LL, UserDataCount, UserData);
  }
  else
  {
    return 0;
  }
}
