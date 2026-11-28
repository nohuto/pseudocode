/*
 * XREFs of PciGetDeviceCustomSetting @ 0x140098304
 * Callers:
 *     PciGetDeviceResetCustomSettings @ 0x14006F78C (PciGetDeviceResetCustomSettings.c)
 *     PciGetBridgeCustomSettings @ 0x1400792D8 (PciGetBridgeCustomSettings.c)
 *     PciGetDeviceDpcCustomSettings @ 0x14009A1CC (PciGetDeviceDpcCustomSettings.c)
 *     PciGetDeviceCustomSettings @ 0x1400AC760 (PciGetDeviceCustomSettings.c)
 * Callees:
 *     PciGetRegistryValue @ 0x140099AA4 (PciGetRegistryValue.c)
 */

__int64 __fastcall PciGetDeviceCustomSetting(__int64 a1, const WCHAR *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  __int64 v3; // rbx
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 128);
  v3 = 0LL;
  Handle = 0LL;
  v8 = 0LL;
  if ( IoOpenDeviceRegistryKey(v2, 1u, 0x20019u, &Handle) >= 0 )
  {
    PciGetRegistryValue(a2, (__int64)&v8, (__int64)&v7);
    v3 = v8;
  }
  if ( Handle )
    ZwClose(Handle);
  return v3;
}
