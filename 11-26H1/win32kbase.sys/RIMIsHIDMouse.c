/*
 * XREFs of RIMIsHIDMouse
 * Callers:
 *     IsMouseDeviceOnIgnoreList
 *     RIMLoadDeviceLegacyInfo
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     RIMGetPointerDevicePDO
 */

_BOOL8 __fastcall RIMIsHIDMouse(_DEVICE_OBJECT *a1)
{
  BOOL v1; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-38h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+38h] [rbp-30h] BYREF
  __int128 PropertyBuffer; // [rsp+40h] [rbp-28h] BYREF

  v1 = 0;
  DeviceObject = 0LL;
  if ( (int)RIMGetPointerDevicePDO(a1, &DeviceObject) >= 0 )
  {
    ResultLength = 0;
    PropertyBuffer = 0LL;
    if ( IoGetDeviceProperty(DeviceObject, DevicePropertyBusTypeGuid, 0x10u, &PropertyBuffer, &ResultLength) >= 0 )
    {
      v1 = memcmp(&PropertyBuffer, &GUID_BUS_TYPE_HID, 0x10uLL) == 0;
    }
    ObfDereferenceObject(DeviceObject);
  }
  return v1;
}
