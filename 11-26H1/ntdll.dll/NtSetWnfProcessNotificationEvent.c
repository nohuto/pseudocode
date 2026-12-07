/*
 * XREFs of NtSetWnfProcessNotificationEvent
 * Callers:
 *     RtlpWnfRegisterTpNotification
 * Callees:
 *     <none>
 */

NTSTATUS NtSetWnfProcessNotificationEvent(HANDLE NotificationEvent)
{
  NTSTATUS result; // eax

  result = 454;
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
