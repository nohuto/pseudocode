/*
 * XREFs of NtTerminateProcess_0 @ 0x180075EDC
 * Callers:
 *     __raise_securityfailure @ 0x180075AB4 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x180075AE0 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
