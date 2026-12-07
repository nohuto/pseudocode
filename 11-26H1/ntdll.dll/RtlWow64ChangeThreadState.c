/*
 * XREFs of RtlWow64ChangeThreadState
 * Callers:
 *     <none>
 * Callees:
 *     NtChangeThreadState
 *     RtlpWow64ChangeThreadStateSuspend
 */

NTSTATUS RtlWow64ChangeThreadState(
        HANDLE ThreadStateChangeHandle,
        HANDLE ThreadHandle,
        THREAD_STATE_CHANGE_TYPE StateChangeType)
{
  void *v3; // r9
  PVOID ExtendedInformation; // [rsp+28h] [rbp+28h]
  ULONG Reserved; // [rsp+30h] [rbp+30h]

  if ( StateChangeType )
  {
    return NtChangeThreadState(
             ThreadStateChangeHandle,
             ThreadHandle,
             StateChangeType,
             v3,
             (SIZE_T)ExtendedInformation,
             Reserved);
  }
  else
  {
    return RtlpWow64ChangeThreadStateSuspend(
             ThreadStateChangeHandle,
             ThreadHandle,
             v3,
             (unsigned int)ExtendedInformation,
             Reserved);
  }
}
