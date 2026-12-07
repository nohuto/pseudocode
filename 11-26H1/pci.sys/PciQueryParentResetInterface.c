/*
 * XREFs of PciQueryParentResetInterface
 * Callers:
 *     PciDeviceResetInterface_DeviceBusSpecificReset
 *     PciDeviceResetInterface_DeviceReset
 *     PciDeviceResetInterface_GetDeviceResetStatus
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo
 * Callees:
 *     memset
 *     PciSendPnpIrp
 */

__int64 __fastcall PciQueryParentResetInterface(__int64 a1, __int16 a2, void *a3)
{
  __int64 v6; // rcx
  _DEVICE_OBJECT *v7; // rcx
  _QWORD v9[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v9, 0, 0x48uLL);
  memset(a3, 0, 0x50uLL);
  v6 = *(_QWORD *)(a1 + 144);
  LOWORD(v9[0]) = 2075;
  v9[1] = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
  WORD1(v9[2]) = a2;
  v7 = *(_DEVICE_OBJECT **)(v6 + 296);
  LOWORD(v9[2]) = 80;
  v9[3] = a3;
  v9[4] = 0LL;
  return PciSendPnpIrp(v7, (__int64)v9);
}
