/*
 * XREFs of ZwSetInformationThread
 * Callers:
 *     BiAcquirePrivilege
 *     BiReleasePrivilege
 *     DbgkUserReportWorkRoutine
 *     DifZwSetInformationThreadWrapper
 *     EtwpCovSampCaptureContextStart
 *     ExpWorkerFactoryCreateThread
 *     RtlAcquirePrivilege
 *     RtlImpersonateSelfEx
 *     RtlReleasePrivilege
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwSetInformationThread(
        HANDLE ThreadHandle,
        THREADINFOCLASS ThreadInformationClass,
        PVOID ThreadInformation,
        ULONG ThreadInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
