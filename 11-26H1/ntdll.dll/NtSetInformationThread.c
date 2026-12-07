/*
 * XREFs of NtSetInformationThread
 * Callers:
 *     EtwpLogger
 *     LdrpAcquireSchedulerSharedDataSlot
 *     LdrpAddUnicodeStringToSnapsBuffer
 *     LdrpCallTlsInitializers
 *     LdrpThreadTokenSetImpersonationToken
 *     LdrSetDllDirectory
 *     RtlAbPostRelease
 *     RtlAcquirePrivilege
 *     RtlClearThreadWorkOnBehalfTicket
 *     RtlDisableThreadProfiling
 *     RtlEnableThreadProfiling
 *     RtlEnterCriticalSection
 *     RtlImpersonateSelfEx
 *     RtlLeaveCriticalSection
 *     RtlpAbFreeKernelEntry
 *     RtlpTpImpersonate
 *     RtlpTpResumeImpersonation
 *     RtlpTpRevertCapture
 *     RtlpTpTimerCallback
 *     RtlpTpWaitCallback
 *     RtlpTpWorkCallback
 *     RtlpxLookupFunctionTable
 *     RtlQueueWorkItem
 *     RtlRegisterWait
 *     RtlReleasePrivilege
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     RtlSetThreadIsCritical
 *     RtlSetThreadWorkOnBehalfTicket
 *     RtlSleepConditionVariableSRW
 *     RtlTlsFree
 *     RtlTryAcquireSRWLockExclusive
 *     RtlTryEnterCriticalSection
 *     RtlWow64SetThreadContext
 *     TppAlpcpExecuteCallback
 *     TppBarrierAdjust
 *     TppCallbackCheckThreadAfterCallback
 *     TppCleanupGroupMemberCallbackProlog
 *     TppCritResetThread
 *     TppCritSetThread
 *     TppWorkCallbackPrologRelease
 *     TppWorkerFindTask
 *     TppWorkerThread
 *     TpWorkOnBehalfSetTicket
 *     WerReportExceptionWorker
 * Callees:
 *     <none>
 */

NTSTATUS NtSetInformationThread(
        HANDLE ThreadHandle,
        THREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength)
{
  NTSTATUS result; // eax

  result = 13;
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
