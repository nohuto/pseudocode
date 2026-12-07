/*
 * XREFs of NtCreateProcessEx
 * Callers:
 *     DifNtCreateProcessExWrapper
 *     NtCreateProcess
 * Callees:
 *     PspCreateProcess
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateProcessEx(
        PHANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE ParentProcess,
        ULONG Flags,
        HANDLE SectionHandle,
        HANDLE DebugPort,
        HANDLE TokenHandle,
        ULONG Reserved)
{
  KPROCESSOR_MODE PreviousMode; // di
  __int64 ULong64FromUser; // rax

  if ( !ParentProcess )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)ProcessHandle);
    RtlWriteULong64ToUser(ProcessHandle, ULong64FromUser);
  }
  return PspCreateProcess(
           ProcessHandle,
           DesiredAccess,
           (__int64)ObjectAttributes,
           (ULONG_PTR)ParentProcess,
           PreviousMode,
           Flags,
           SectionHandle,
           DebugPort,
           (__int64)TokenHandle);
}
