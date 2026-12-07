/*
 * XREFs of NtGetCurrentProcessorNumberEx
 * Callers:
 *     RtlGetCurrentProcessorNumberEx
 * Callees:
 *     <none>
 */

ULONG NtGetCurrentProcessorNumberEx(PPROCESSOR_NUMBER ProcessorNumber)
{
  ULONG result; // eax

  result = 253;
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
