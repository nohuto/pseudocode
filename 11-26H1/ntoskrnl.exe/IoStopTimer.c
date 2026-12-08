/*
 * XREFs of IoStopTimer
 * Callers:
 *     <none>
 * Callees:
 *     IopDisableTimer
 */

void __stdcall IoStopTimer(PDEVICE_OBJECT DeviceObject)
{
  IopDisableTimer(DeviceObject->Timer);
}
