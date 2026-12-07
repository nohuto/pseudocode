/*
 * XREFs of IoReplacePartitionUnit
 * Callers:
 *     NtReplacePartitionUnit
 * Callees:
 *     ExQueueWorkItem
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     PnpReplacePartitionUnit
 */

NTSTATUS __stdcall IoReplacePartitionUnit(PDEVICE_OBJECT TargetPdo, PDEVICE_OBJECT SparePdo, ULONG Flags)
{
  __int64 v7[2]; // [rsp+30h] [rbp-19h] BYREF
  ULONG v8; // [rsp+40h] [rbp-9h]
  NTSTATUS v9; // [rsp+44h] [rbp-5h]
  _KEVENT Event; // [rsp+48h] [rbp-1h] BYREF
  _WORK_QUEUE_ITEM WorkItem; // [rsp+60h] [rbp+17h] BYREF

  memset_0(v7, 0, 0x50uLL);
  v7[0] = (__int64)TargetPdo;
  v7[1] = (__int64)SparePdo;
  v8 = Flags;
  v9 = STATUS_UNSUCCESSFUL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( KeGetCurrentThread()->ApcState.Process == PsInitialSystemProcess )
  {
    PnpReplacePartitionUnit(v7);
  }
  else
  {
    WorkItem.List.Flink = 0LL;
    WorkItem.WorkerRoutine = (void (__fastcall *)(void *))PnpReplacePartitionUnit;
    WorkItem.Parameter = v7;
    ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  return v9;
}
