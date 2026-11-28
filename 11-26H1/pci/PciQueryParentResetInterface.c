/*
 * XREFs of PciQueryParentResetInterface @ 0x1400842E4
 * Callers:
 *     PciDeviceResetInterface_DeviceBusSpecificReset @ 0x140035650 (PciDeviceResetInterface_DeviceBusSpecificReset.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1400358A0 (PciDeviceResetInterface_DeviceReset.c)
 *     PciDeviceResetInterface_GetDeviceResetStatus @ 0x140035980 (PciDeviceResetInterface_GetDeviceResetStatus.c)
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x1400841C0 (PciDeviceResetInterface_QueryBusSpecificResetInfo.c)
 * Callees:
 *     memset @ 0x14003E580 (memset.c)
 *     PciSendPnpIrp @ 0x14009B0D4 (PciSendPnpIrp.c)
 */

__int64 __fastcall PciQueryParentResetInterface(__int64 a1, __int16 a2, void *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD v9[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v9, 0, 0x48uLL);
  memset(a3, 0, 0x50uLL);
  v6 = *(_QWORD *)(a1 + 144);
  LOWORD(v9[0]) = 2075;
  v9[1] = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
  WORD1(v9[2]) = a2;
  v7 = *(_QWORD *)(v6 + 296);
  LOWORD(v9[2]) = 80;
  v9[3] = a3;
  v9[4] = 0LL;
  return PciSendPnpIrp(v7, v9);
}
