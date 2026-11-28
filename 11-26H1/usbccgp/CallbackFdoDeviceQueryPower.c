/*
 * XREFs of CallbackFdoDeviceQueryPower @ 0x14000E530
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x140005FE0 (UsbcReleaseRemoveLock.c)
 */

void __fastcall CallbackFdoDeviceQueryPower(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  char *DeviceExtension; // rbx

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  PoStartNextPowerIrp(Context);
  Context->IoStatus.Status = IoStatus->Status;
  IofCompleteRequest(Context, 0);
  UsbcReleaseRemoveLock((__int64)(DeviceExtension + 8), (__int64)Context);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 208), Context, 0x20u);
}
