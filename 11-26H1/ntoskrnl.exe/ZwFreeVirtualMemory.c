/*
 * XREFs of ZwFreeVirtualMemory
 * Callers:
 *     DbgkUserReportWorkRoutine
 *     DifZwFreeVirtualMemoryWrapper
 *     EtwpFreeUserBufferSpace
 *     ExRaiseHardError
 *     PspDeleteUserStack
 *     PspExitThread
 *     PspSetupUserStack
 *     RtlCreateUserStack
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     RtlpDeCommitFreeBlock
 *     RtlpDestroyHeapSegment
 *     RtlpExtendHeap
 *     RtlpFreeHeap
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpWow64CreateUserStack
 *     SepAdtCopyToLsaSharedMemory
 *     SepRmDispatchDataToLsa
 *     sub_140A21CB4
 *     VmpUpdateCommitStateMemoryRange
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS __stdcall ZwFreeVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG FreeType)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
