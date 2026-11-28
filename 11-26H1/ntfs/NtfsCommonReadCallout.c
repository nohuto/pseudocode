/*
 * XREFs of NtfsCommonReadCallout @ 0x140036C30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 */

void __fastcall NtfsCommonReadCallout(_BYTE **Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonRead(*Parameter, (__int64)Parameter[1], (__int64)Parameter[2]);
}
