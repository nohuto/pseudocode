/*
 * XREFs of IoThreadToProcess
 * Callers:
 *     AlpcpCaptureWorkOnBehalfAttribute
 *     AlpcpCreateSecurityContext
 *     DbgkCaptureLiveDump
 *     DbgkQueueUserExceptionReport
 *     DbgkUserReportWorkRoutine
 *     IopXxxControlFile
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtGetCurrentProcessorNumber
 *     NtQueryInformationThread
 *     NtSetContextThread
 *     NtSetInformationThread
 *     PopFlushVolumeBlameResolverCallback
 *     PsForceCrashForInvalidAccess
 *     PsLookupThreadByThreadId
 *     PsOpenThread
 *     PspCatchCriticalBreak
 *     PspCriticalProcessDeathBlamedThreadTryGet
 *     PspSetContextThreadInternal
 *     PspThreadFromTicket
 *     PspWow64SetContextThread
 *     PsSyscallProviderDispatch
 *     SepGetMandatoryAccessControlList
 * Callees:
 *     <none>
 */

PEPROCESS __stdcall IoThreadToProcess(PETHREAD Thread)
{
  return Thread->Process;
}
