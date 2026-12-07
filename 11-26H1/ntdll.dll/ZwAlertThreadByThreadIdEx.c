/*
 * XREFs of ZwAlertThreadByThreadIdEx
 * Callers:
 *     LdrpCallTlsInitializers
 *     LdrSetDllDirectory
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlpOptimizeSRWLockList
 *     RtlpQueueWaitBlockToSRWLock
 *     RtlpWakeByAddress
 *     RtlpWakeSRWLock
 *     RtlpxLookupFunctionTable
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     RtlSleepConditionVariableSRW
 *     TppBarrierAdjust
 *     TppWorkerFindTask
 * Callees:
 *     <none>
 */

NTSTATUS ZwAlertThreadByThreadIdEx(HANDLE ThreadId, PRTL_SRWLOCK Lock)
{
  NTSTATUS result; // eax

  result = 114;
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
