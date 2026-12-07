/*
 * XREFs of ZwDelayExecution
 * Callers:
 *     EtwpFreeLoggerContext
 *     EtwpWaitForBufferReferenceCount
 *     GetShipAssertBuffer
 *     InitSecurityCookie
 *     LdrpInitializeThread
 *     LdrpSetThreadPreferredLangList
 *     LdrpWaitForInitializationComplete
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     RtlDelayExecution
 *     RtlpCreateProcessRegistryInfo
 *     RtlpInitMuiCriticalSection
 *     RtlpLockHeapForClone
 * Callees:
 *     <none>
 */

NTSTATUS ZwDelayExecution(BOOLEAN Alertable, PLARGE_INTEGER DelayInterval)
{
  NTSTATUS result; // eax

  result = 52;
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
