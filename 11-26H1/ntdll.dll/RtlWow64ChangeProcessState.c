/*
 * XREFs of RtlWow64ChangeProcessState
 * Callers:
 *     <none>
 * Callees:
 *     NtChangeProcessState
 *     RtlpWow64SuspendProcess
 */

NTSTATUS RtlWow64ChangeProcessState(
        HANDLE ProcessStateChangeHandle,
        HANDLE ProcessHandle,
        PROCESS_STATE_CHANGE_TYPE StateChangeType)
{
  void *v3; // r9
  SIZE_T ExtendedInformationLength; // [rsp+20h] [rbp-18h]
  int v6; // [rsp+60h] [rbp+28h]
  ULONG Reserved; // [rsp+68h] [rbp+30h]

  if ( StateChangeType )
  {
    LODWORD(ExtendedInformationLength) = v6;
    return NtChangeProcessState(
             ProcessStateChangeHandle,
             ProcessHandle,
             StateChangeType,
             v3,
             ExtendedInformationLength,
             Reserved);
  }
  else if ( v6 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  else if ( v3 || Reserved )
  {
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    return RtlpWow64SuspendProcess(ProcessHandle, ProcessStateChangeHandle, 2u);
  }
}
