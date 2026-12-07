/*
 * XREFs of IppNotifyDadWorker
 * Callers:
 *     <none>
 * Callees:
 *     IppDadLogEvent
 */

void __fastcall IppNotifyDadWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  IoFreeWorkItem(*(PIO_WORKITEM *)Context);
  IppDadLogEvent(
    (const struct in_addr *)Context + 2,
    *((_DWORD *)Context + 15),
    *((_DWORD *)Context + 14),
    (__int64)Context + 24,
    *((_DWORD *)Context + 16),
    *((_DWORD *)Context + 17));
  ExFreePoolWithTag(Context, 0);
}
