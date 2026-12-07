/*
 * XREFs of VfIsPCIBus
 * Callers:
 *     VfGetDmaAdapter
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     IoGetDeviceProperty
 */

__int64 __fastcall VfIsPCIBus(struct _DEVICE_OBJECT *a1)
{
  unsigned int v2; // ebx
  ULONG ResultLength[4]; // [rsp+30h] [rbp-78h] BYREF
  wchar_t PropertyBuffer[40]; // [rsp+40h] [rbp-68h] BYREF

  ResultLength[0] = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  v2 = 0;
  if ( !IoGetDeviceProperty(a1, DevicePropertyDeviceDescription, 0x50u, PropertyBuffer, ResultLength) )
  {
    return wcsicmp(PropertyBuffer, L"PCI bus") == 0;
  }
  return v2;
}
