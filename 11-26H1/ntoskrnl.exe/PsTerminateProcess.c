/*
 * XREFs of PsTerminateProcess
 * Callers:
 *     DbgkpCloseObject
 *     ExpDebuggerWorker
 *     KiSchedulerApcTerminate
 *     MiReAcquireCommitFailWorker
 *     NtCreateUserProcess
 *     PsCreateMinimalProcess
 *     PsForceCrashForInvalidAccess
 *     PspCallProcessNotifyRoutines
 *     PspProcessClose
 *     PspRemoveProcessFromJobChain
 *     PspShutdownCsrProcess
 *     PsShutdownSystem
 *     RtlpTerminateCurrentProcess
 *     WheaTerminateProcess
 * Callees:
 *     KeLeaveCriticalRegionThread
 *     PspTerminateProcess
 */

__int64 __fastcall PsTerminateProcess(_KPROCESS *a1, unsigned int a2)
{
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int v3; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = PspTerminateProcess(a1, (__int64)CurrentThread, a2, 1);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return v3;
}
