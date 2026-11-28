/*
 * XREFs of NtfsCommonSetInformationCallout @ 0x1400D2E50
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 */

void __fastcall NtfsCommonSetInformationCallout(PVOID *Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonSetInformation(*Parameter);
}
