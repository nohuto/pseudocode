/*
 * XREFs of PciUnregisterTdispHostTargetDeviceChangeNotification
 * Callers:
 *     PciDriverUnload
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
