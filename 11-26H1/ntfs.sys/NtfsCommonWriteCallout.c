/*
 * XREFs of NtfsCommonWriteCallout
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonWrite
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCommonWriteCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonWrite(
                                 *(_QWORD *)Parameter,
                                 *((_IRP **)Parameter + 1),
                                 *((_OWORD **)Parameter + 2));
}
