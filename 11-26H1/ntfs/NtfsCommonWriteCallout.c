/*
 * XREFs of NtfsCommonWriteCallout @ 0x1400564A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 */

void __fastcall NtfsCommonWriteCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonWrite(
                                 *(_QWORD *)Parameter,
                                 *((_IRP **)Parameter + 1),
                                 *((_OWORD **)Parameter + 2));
}
