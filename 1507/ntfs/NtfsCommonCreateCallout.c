/*
 * XREFs of NtfsCommonCreateCallout @ 0x1C00CC5D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 */

void __fastcall NtfsCommonCreateCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCreate(
                                 *(_QWORD *)Parameter,
                                 *((PIRP *)Parameter + 1),
                                 *((_QWORD *)Parameter + 2));
}
