/*
 * XREFs of TppRaiseInvalidParameter
 * Callers:
 *     RtlpHpGCTimerEnable
 *     TpAllocCleanupGroup
 *     TpAllocIoCompletion
 *     TpAllocJobNotification
 *     TpAllocPool
 *     TpAllocTimer
 *     TpAllocWait
 *     TpAllocWork
 *     TpAlpcRegisterCompletionList
 *     TpAlpcUnregisterCompletionList
 *     TpBindFileToDirect
 *     TpCallbackDetectedUnrecoverableError
 *     TpCallbackIndependent
 *     TpCallbackLeaveCriticalSectionOnCompletion
 *     TpCallbackMayRunLong
 *     TpCallbackReleaseMutexOnCompletion
 *     TpCallbackReleaseSemaphoreOnCompletion
 *     TpCallbackSendAlpcMessageOnCompletion
 *     TpCallbackSendPendingAlpcMessage
 *     TpCallbackSetEventOnCompletion
 *     TpCallbackUnloadDllOnCompletion
 *     TpCancelAsyncIoOperation
 *     TpDereferenceGlobalPool
 *     TpDisassociateCallback
 *     TpIsTimerSet
 *     TppAllocAlpcCompletion
 *     TppAlpcpValidateAlpc
 *     TppCancelWait
 *     TppCleanupGroupMemberCallbackProlog
 *     TppCleanupGroupMemberRelease
 *     TppIopValidateIo
 *     TppJobpValidateJob
 *     TpPostWork
 *     TppPoolpReferenceGlobalPool
 *     TppTimerQueueExpiration
 *     TpReleaseCleanupGroup
 *     TpReleaseCleanupGroupMembers
 *     TpReleasePool
 *     TpReleaseTimer
 *     TpReleaseWait
 *     TpReleaseWork
 *     TpSetPoolMaxThreads
 *     TpSetPoolMaxThreadsSoftLimit
 *     TpSetPoolMinThreads
 *     TpSetPoolWorkerThreadIdleTimeout
 *     TpSetTimerEx
 *     TpSetWaitEx
 *     TpSimpleTryPost
 *     TpStartAsyncIoOperation
 *     TpTimerOutstandingCallbackCount
 *     TpWaitForIoCompletion
 *     TpWaitForTimer
 *     TpWaitForWait
 *     TpWaitForWork
 *     TpWaitOutstandingCallbackCount
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlpLogSetLastWin32ErrorEvent
 *     RtlRaiseException
 *     TppReportExceptionFilter
 */

void TppRaiseInvalidParameter()
{
  struct _TEB *v0; // rax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  memset_thunk_772440563353939046(&ExceptionRecord.ExceptionFlags, 0, 0x94uLL);
  ExceptionRecord.ExceptionCode = -1073741811;
  v0 = NtCurrentTeb();
  if ( g_dwLastErrorToBreakOn == 87 )
  {
    __debugbreak();
  }
  if ( v0->LastErrorValue != 87 )
  {
    v0->LastErrorValue = 87;
    if ( g_isErrorOriginProviderEnabled )
    {
      RtlpLogSetLastWin32ErrorEvent(87);
    }
  }
  RtlRaiseException(&ExceptionRecord);
}
