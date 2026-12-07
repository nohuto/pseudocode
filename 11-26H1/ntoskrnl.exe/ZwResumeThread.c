/*
 * XREFs of ZwResumeThread
 * Callers:
 *     DbgkUserReportWorkRoutine
 *     DifZwResumeThreadWrapper
 *     ExpWorkerFactoryCreateThread
 *     StartFirstUserProcess
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwResumeThread(HANDLE ThreadHandle, PULONG PreviousSuspendCount)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
