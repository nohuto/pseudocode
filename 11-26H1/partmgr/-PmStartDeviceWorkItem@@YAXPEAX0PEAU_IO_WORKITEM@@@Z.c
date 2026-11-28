/*
 * XREFs of ?PmStartDeviceWorkItem@@YAXPEAX0PEAU_IO_WORKITEM@@@Z @ 0x14000C9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 */

void __fastcall PmStartDeviceWorkItem(struct _DEVICE_EXTENSION **IoObject, NTSTATUS *Context, PIO_WORKITEM IoWorkItem)
{
  IoFreeWorkItem(IoWorkItem);
  PmStartDeviceInternal(IoObject[8], Context);
}
