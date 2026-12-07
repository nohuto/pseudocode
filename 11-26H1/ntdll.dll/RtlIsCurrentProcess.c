/*
 * XREFs of RtlIsCurrentProcess
 * Callers:
 *     RtlOpenCrossProcessEmulatorWorkConnection
 *     RtlpWow64SuspendProcess
 * Callees:
 *     NtCompareObjects
 */

BOOLEAN RtlIsCurrentProcess(HANDLE ProcessHandle)
{
  return ProcessHandle == (HANDLE)-1LL || NtCompareObjects((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessHandle) >= 0;
}
