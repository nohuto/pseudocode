/*
 * XREFs of NtfsCommonReadCallout
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonRead
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCommonReadCallout(_BYTE **Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonRead(*Parameter, (_IRP *)Parameter[1], Parameter[2]);
}
