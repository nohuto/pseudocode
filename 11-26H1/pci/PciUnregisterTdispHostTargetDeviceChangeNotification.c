/*
 * XREFs of PciUnregisterTdispHostTargetDeviceChangeNotification @ 0x14008A130
 * Callers:
 *     PciDriverUnload @ 0x140083530 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS PciUnregisterTdispHostTargetDeviceChangeNotification()
{
  NTSTATUS result; // eax

  if ( PciTdispHostTargetDeviceChangeHandle )
  {
    result = IoUnregisterPlugPlayNotificationEx(PciTdispHostTargetDeviceChangeHandle);
    PciTdispHostTargetDeviceChangeHandle = 0LL;
  }
  return result;
}
