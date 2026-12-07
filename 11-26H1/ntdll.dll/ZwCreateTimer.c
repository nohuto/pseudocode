/*
 * XREFs of ZwCreateTimer
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwCreateTimer(
        PHANDLE TimerHandle,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        TIMER_TYPE TimerType)
{
  NTSTATUS result; // eax

  result = 203;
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
