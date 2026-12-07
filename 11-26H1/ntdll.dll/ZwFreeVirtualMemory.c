/*
 * XREFs of ZwFreeVirtualMemory
 * Callers:
 *     EtwpAllocateTraceBufferPool
 *     EtwpFreeLoggerContext
 *     EtwpShutdownCompression
 *     GetShipAssertBuffer
 *     LdrCreateEnclave
 *     LdrDeleteEnclave
 *     LdrEnsureMrdataHeapExists
 *     PssNtFreeRemoteSnapshot
 *     PssNtFreeSnapshot
 *     PsspCaptureAuxiliaryPages
 *     PsspCaptureHandleInformation
 *     PsspCaptureVaSpaceInformation
 *     PsspDuplicateSnapshotLocalToRemote
 *     PsspDuplicateSnapshotRemoteToRemote
 *     PsspFreeLinkedHandleList
 *     RtlCreateProcessReflection
 *     RtlCreateQueryDebugBuffer
 *     RtlCreateUserStack
 *     RtlDestroyHandleTable
 *     RtlDestroyMemoryZone
 *     RtlExtendMemoryZone
 *     RtlFreeUserStack
 *     RtlpCreateHeap
 *     RtlpHeapPerformCrossProcessQuery
 *     RtlpInitParameterBlock
 *     RtlpProcessReflectionStartup
 *     RtlpQueryRegistryValues
 *     RtlpSecMemFreeVirtualMemory
 *     RtlpTraceDatabaseFree
 *     RtlStdDeleteStackDatabase
 *     RtlStdInitializeStackDatabase
 *     WerEscalationLazyInit
 *     WerpFreeSid
 *     WerReportExceptionWorker
 * Callees:
 *     <none>
 */

NTSTATUS ZwFreeVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG FreeType)
{
  NTSTATUS result; // eax

  result = 30;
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
