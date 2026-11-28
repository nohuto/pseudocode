/*
 * XREFs of Usb4RegisterDriverCallback @ 0x140075A40
 * Callers:
 *     PciBus_Start @ 0x140074D10 (PciBus_Start.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

NTSTATUS __fastcall Usb4RegisterDriverCallback(struct _IO_REMOVE_LOCK *Context)
{
  NTSTATUS result; // eax
  PDRIVER_NOTIFICATION_CALLBACK_ROUTINE CallbackRoutine; // [rsp+50h] [rbp+8h] BYREF

  CallbackRoutine = 0LL;
  PciGetDriverProxyWrappedEndpoint(&CallbackRoutine, (__int64)Usb4NhiDriverNotificationCallback);
  IoAcquireRemoveLockEx(Context + 1, 0LL, File, 1u, 0x20u);
  result = IoRegisterPlugPlayNotification(
             EventCategoryDeviceInterfaceChange,
             1u,
             &GUID_DEVINTERFACE_USB4_VIRTUAL_POWER_PDO,
             (PDRIVER_OBJECT)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink,
             CallbackRoutine,
             Context,
             (PVOID *)&Context[54].Common.RemoveEvent.Header.WaitListHead.Flink);
  if ( result < 0 )
  {
    IoReleaseRemoveLockEx(Context + 1, 0LL, 0x20u);
    result = -1073741224;
    Context[54].Common.RemoveEvent.Header.WaitListHead.Flink = 0LL;
  }
  return result;
}
