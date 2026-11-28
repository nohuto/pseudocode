/*
 * XREFs of HidpCreateRemoteWakeIrpWorker @ 0x180038C70
 * Callers:
 *     <none>
 * Callees:
 *     HidpCreateRemoteWakeIrp @ 0x180038B44 (HidpCreateRemoteWakeIrp.c)
 */

void __fastcall HidpCreateRemoteWakeIrpWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  HidpCreateRemoteWakeIrp(*((_QWORD *)Context + 1));
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(*((_QWORD *)Context + 1) + 16LL), Context, 0x20u);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 2));
  ExFreePoolWithTag(Context, 0);
}
