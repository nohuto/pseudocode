/*
 * XREFs of NtQueryInformationProcess
 * Callers:
 *     DbgUiIssueRemoteBreakin
 *     LdrpLogLoadFailureEtwEvent
 *     LdrpMapCleanModuleView
 *     LdrpQueryInformationCurrentProcess
 *     PsspCaptureHandleInformation
 *     PsspCaptureHandleTrace
 *     PsspCaptureProcessInformation
 *     PsspDumpObject_Process
 *     RtlCreateProcessReflection
 *     RtlDecodePointer
 *     RtlDecodeRemotePointer
 *     RtlEncodePointer
 *     RtlEncodeRemotePointer
 *     RtlOpenCrossProcessEmulatorWorkConnection
 *     RtlpCreateExecutionRequiredRequest
 *     RtlpGetModifiedProcessCookie
 *     RtlpInitRandomExVector
 *     RtlQueryProcessAvailableCpus
 *     RtlQueryProcessAvailableCpusCount
 *     RtlQueryProcessDebugInformation
 *     RtlSetProcessIsCritical
 *     RtlWow64GetSharedInfoProcess
 *     SetAssertBufferPtrinPeb
 *     WerpGlobalFlagsForProcess
 *     WerpIsDebugPortPresent
 *     WerpIsProcessNative
 *     WerpProcessId
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall NtQueryInformationProcess(
        HANDLE ProcessHandle,
        PROCESSINFOCLASS ProcessInformationClass,
        PVOID ProcessInformation,
        ULONG ProcessInformationLength,
        PULONG ReturnLength)
{
  NTSTATUS result; // eax

  result = 25;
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
