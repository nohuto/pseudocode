/*
 * XREFs of Usb4UnregisterDriverCallback @ 0x140075B0C
 * Callers:
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Usb4UnregisterDriverCallback(struct _IO_REMOVE_LOCK *a1)
{
  NTSTATUS v2; // eax
  unsigned __int32 v3; // ebx

  v2 = IoUnregisterPlugPlayNotificationEx(a1[54].Common.RemoveEvent.Header.WaitListHead.Flink);
  a1[54].Common.RemoveEvent.Header.WaitListHead.Flink = 0LL;
  v3 = v2;
  IoReleaseRemoveLockEx(a1 + 1, 0LL, 0x20u);
  return v3;
}
