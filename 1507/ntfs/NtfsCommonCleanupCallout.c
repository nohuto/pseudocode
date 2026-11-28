/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C00D2C70
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(PVOID *Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCleanup(*Parameter);
}
