/*
 * XREFs of ZwAllocateVirtualMemory
 * Callers:
 *     EtwpAllocateFreeBuffers
 *     EtwpAllocateTraceBufferPool
 *     EtwpInitializeCompression
 *     GetShipAssertBuffer
 *     LdrEnsureMrdataHeapExists
 *     PssNtCaptureSnapshot
 *     PsspCaptureAuxiliaryPages
 *     PsspCaptureHandleInformation
 *     PsspCaptureThreadInformation
 *     PsspCaptureVaSpaceInformation
 *     PsspDuplicateSnapshotLocalToRemote
 *     PsspDuplicateSnapshotRemoteToRemote
 *     RtlAllocateHandle
 *     RtlCreateMemoryZone
 *     RtlCreateProcessReflection
 *     RtlCreateQueryDebugBuffer
 *     RtlCreateUserStack
 *     RtlExtendMemoryZone
 *     RtlInitializeResource
 *     RtlpAddDebugInfoToCriticalSection
 *     RtlpAllocateTags
 *     RtlpCommitBlock
 *     RtlpCommitQueryDebugInfo
 *     RtlpCopyRemoteDebugInformation
 *     RtlpCreateHeap
 *     RtlpCreateLowFragHeap
 *     RtlpExtendHeap
 *     RtlpExtendLowFragHeapSegment
 *     RtlpFindAndCommitPages
 *     RtlpHeapPerformCrossProcessQuery
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpInitializeHeapSegment
 *     RtlpProcessReflectionStartup
 *     RtlpQueryRegistryValues
 *     RtlpStdExtendLowerWatermark
 *     RtlpStdExtendUpperWatermark
 *     RtlpTraceDatabaseAllocate
 *     RtlpValidateHeap
 *     RtlpValidateHeapHeaders
 *     RtlpWalkCallbackRoutine
 *     RtlQueryProcessBackTraceInformation
 *     RtlQueryProcessHeapInformation
 *     RtlResetStackOverflow
 *     RtlStdInitializeStackDatabase
 *     WerEscalationLazyInit
 *     WerpAllocateAndInitializeSid
 * Callees:
 *     <none>
 */

NTSTATUS ZwAllocateVirtualMemory(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG_PTR ZeroBits,
        PSIZE_T RegionSize,
        ULONG AllocationType,
        ULONG PageProtection)
{
  NTSTATUS result; // eax

  result = 24;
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
