/*
 * XREFs of NtWriteRequestData
 * Callers:
 *     DifNtReadRequestDataWrapper
 *     DifNtWriteRequestDataWrapper
 * Callees:
 *     KeLeaveCriticalRegion
 */

NTSTATUS NtWriteRequestData(
        HANDLE PortHandle,
        PPORT_MESSAGE Message,
        ULONG DataEntryIndex,
        PVOID Buffer,
        SIZE_T BufferSize,
        PSIZE_T NumberOfBytesWritten)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  KeLeaveCriticalRegion();
  return STATUS_NOT_SUPPORTED;
}
