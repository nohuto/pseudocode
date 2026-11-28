/*
 * XREFs of BasepGetConsoleHost @ 0x1800C062C
 * Callers:
 *     CreateProcessInternalW @ 0x180024530 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

unsigned __int64 BasepGetConsoleHost()
{
  __int64 ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessConsoleHostProcess, &ProcessInformation, 8u, 0LL) < 0 )
    return -1LL;
  if ( (ProcessInformation & 1) != 0 )
    return ProcessInformation & 0xFFFFFFFFFFFFFFFEuLL;
  return 0LL;
}
