/*
 * XREFs of NtOpenProcessTokenEx
 * Callers:
 *     AVrfpAppendCurrentUserSid
 *     RtlAcquirePrivilege
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlImpersonateSelfEx
 *     RtlpIsAppContainer
 *     RtlpSysVolTakeOwnership
 *     TppCritSetThread
 * Callees:
 *     <none>
 */

NTSTATUS NtOpenProcessTokenEx(
        HANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        PHANDLE TokenHandle)
{
  NTSTATUS result; // eax

  result = 48;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
