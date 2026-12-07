/*
 * XREFs of NtfsCommonSetInformationCallout
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonSetInformation
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCommonSetInformationCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonSetInformation(*(char **)Parameter, *((_IRP **)Parameter + 1));
}
