/*
 * XREFs of QueryProcessAffinityUpdateMode @ 0x1800C0D00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall QueryProcessAffinityUpdateMode(HANDLE hProcess, LPDWORD lpdwFlags)
{
  int v3; // eax
  BOOL result; // eax
  char ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  v3 = NtQueryInformationProcess(hProcess, ProcessAffinityUpdateMode, &ProcessInformation, 4u, 0LL);
  if ( v3 >= 0 )
  {
    result = 1;
    if ( lpdwFlags )
      *lpdwFlags = (ProcessInformation & 1) != 0;
  }
  else
  {
    BaseSetLastNTError(v3);
    return 0;
  }
  return result;
}
