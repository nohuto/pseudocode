/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1401C7770
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(_DWORD *Parameter)
{
  Parameter[8] = NtfsCommonCleanup(*(_QWORD *)Parameter);
}
