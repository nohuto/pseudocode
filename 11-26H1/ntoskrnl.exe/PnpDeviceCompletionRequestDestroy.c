/*
 * XREFs of PnpDeviceCompletionRequestDestroy
 * Callers:
 *     PnpDeviceCompletionProcessCompletedRequest
 *     PnpDeviceCompletionRoutine
 * Callees:
 *     ExQueueWorkItemFromIo
 *     IoAllocateWorkItem
 *     IopQueueWorkItemProlog
 */

char __fastcall PnpDeviceCompletionRequestDestroy(__int64 a1)
{
  PIO_WORKITEM WorkItem; // rax
  __int64 *v3; // rax

  LODWORD(WorkItem) = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 56), 0xFFFFFFFF);
  if ( (_DWORD)WorkItem == 1 )
  {
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 16) + 32LL));
    if ( WorkItem )
    {
      v3 = (__int64 *)IopQueueWorkItemProlog(
                        (__int64)WorkItem,
                        1,
                        (__int64)&PnpDeviceCompletionRequestDestroyWorkItem,
                        a1,
                        0LL,
                        0,
                        0);
      LOBYTE(WorkItem) = ExQueueWorkItemFromIo(v3, 1, 0xFFFFFFFF);
    }
  }
  return (char)WorkItem;
}
