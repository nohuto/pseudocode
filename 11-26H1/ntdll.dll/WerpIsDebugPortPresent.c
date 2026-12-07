/*
 * XREFs of WerpIsDebugPortPresent
 * Callers:
 *     WerpBreakIntoDebuggerIfPresent
 * Callees:
 *     NtQueryInformationProcess
 */

_BOOL8 WerpIsDebugPortPresent()
{
  __int64 ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  ProcessInformation = 0LL;
  return NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDebugPort, &ProcessInformation, 8u, 0LL) >= 0
      && ProcessInformation;
}
