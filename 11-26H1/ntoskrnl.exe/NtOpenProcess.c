/*
 * XREFs of NtOpenProcess
 * Callers:
 *     DifNtOpenProcessWrapper
 *     PfpSourceGetPrefetchSupport
 * Callees:
 *     PsOpenProcess
 */

NTSTATUS __stdcall NtOpenProcess(
        PHANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PCLIENT_ID ClientId)
{
  char PreviousMode; // [rsp+20h] [rbp-18h]

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  return PsOpenProcess(ProcessHandle, DesiredAccess, ObjectAttributes, ClientId, PreviousMode, PreviousMode);
}
