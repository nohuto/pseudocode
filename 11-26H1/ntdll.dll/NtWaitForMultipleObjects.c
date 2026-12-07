/*
 * XREFs of NtWaitForMultipleObjects
 * Callers:
 *     RtlCreateProcessReflection
 *     RtlpHeapTrkSyncWithDiagnoser
 *     TpTrimPools
 *     WerpWaitForCrashReporting
 * Callees:
 *     <none>
 */

NTSTATUS NtWaitForMultipleObjects(
        ULONG Count,
        HANDLE Handles[],
        WAIT_TYPE WaitType,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout)
{
  NTSTATUS result; // eax

  result = 91;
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
