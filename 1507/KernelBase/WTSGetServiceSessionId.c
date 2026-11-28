/*
 * XREFs of WTSGetServiceSessionId @ 0x1800652B0
 * Callers:
 *     WTSIsServerContainer @ 0x180072CF0 (WTSIsServerContainer.c)
 * Callees:
 *     <none>
 */

DWORD WTSGetServiceSessionId(void)
{
  DWORD v0; // ecx
  NTSTATUS InformationJobObject; // eax

  v0 = dword_1801B5210;
  if ( dword_1801B5210 == -1 )
  {
    InformationJobObject = NtQueryInformationJobObject(0LL, JobObjectReserved17Information, &dword_1801B5210, 4u, 0LL);
    v0 = dword_1801B5210;
    if ( InformationJobObject < 0 )
      v0 = 0;
    dword_1801B5210 = v0;
  }
  return v0;
}
