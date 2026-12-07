/*
 * XREFs of ZwAlertThreadByThreadId
 * Callers:
 *     EtwpRegisterProvider
 *     LdrpEnableUMGLTracingStateSync
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlpTpTimerQueueRundown
 *     RtlpWaitOnAddressWakeEntireList
 *     RtlpWaitOnCriticalSection
 *     RtlpWakeConditionVariable
 *     RtlRandomEx
 *     RtlRunOnceComplete
 *     RtlWakeAllConditionVariable
 *     RtlWakeConditionVariable
 *     TppAlpcpExecuteCallback
 *     TppBarrierAdjust
 *     TppCallbackEpilog
 *     TppIteWakeWaiters
 *     TppWorkCallbackPrologRelease
 *     TppWorkPost
 * Callees:
 *     <none>
 */

NTSTATUS ZwAlertThreadByThreadId(HANDLE ThreadId)
{
  NTSTATUS result; // eax

  result = 113;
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
