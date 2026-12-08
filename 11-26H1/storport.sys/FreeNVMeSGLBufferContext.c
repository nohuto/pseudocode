/*
 * XREFs of FreeNVMeSGLBufferContext
 * Callers:
 *     NvmeCompleteSubmissionQueueRequests
 *     NvmeCompletionDpcRoutine
 *     NvmeContinueScatterGatherProcessIO
 *     NvmeNamespaceProcessIoForDeviceIdle
 *     NvmeProcessIoIrp
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __fastcall FreeNVMeSGLBufferContext(__int64 a1, _IRP *a2, char a3)
{
  _LIST_ENTRY *Blink; // r8

  if ( a3 )
  {
    Blink = a2->ThreadListEntry.Blink[11].Blink;
    Blink->Blink = (_LIST_ENTRY *)a2->IoStatus.Pointer;
    Blink[1].Blink = (_LIST_ENTRY *)a2->IoStatus.Information;
  }
  a2->AssociatedIrp.MasterIrp = 0LL;
  a2->Overlay.AllocationSize.QuadPart = 0LL;
  BYTE6(a2->Tail.CompletionKey) = 0;
  return ExpInterlockedPushEntrySList(
           *(PSLIST_HEADER *)(*(_QWORD *)(a1 + 896)
                            + 8LL * LODWORD(a2->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink)),
           (PSLIST_ENTRY)a2);
}
