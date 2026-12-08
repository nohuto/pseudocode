/*
 * XREFs of IoGetLowerDeviceObject
 * Callers:
 *     <none>
 * Callees:
 *     IoGetLowerDeviceObjectWithTag
 */

PDEVICE_OBJECT __stdcall IoGetLowerDeviceObject(PDEVICE_OBJECT DeviceObject)
{
  return (PDEVICE_OBJECT)IoGetLowerDeviceObjectWithTag(DeviceObject, 0x746C6644u);
}
