/*
 * XREFs of IoStartTimer
 * Callers:
 *     <none>
 * Callees:
 *     IopEnableTimer
 */

void __stdcall IoStartTimer(PDEVICE_OBJECT DeviceObject)
{
  if ( (DeviceObject->DeviceObjectExtension->ExtensionFlags & 0xF) == 0 )
  {
    IopEnableTimer(DeviceObject->Timer);
  }
}
