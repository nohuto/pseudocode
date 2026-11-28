/*
 * XREFs of NtfsCommonFlushBuffersCallout @ 0x140210130
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 */

void __fastcall NtfsCommonFlushBuffersCallout(_DWORD *Parameter)
{
  Parameter[8] = NtfsCommonFlushBuffers(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
