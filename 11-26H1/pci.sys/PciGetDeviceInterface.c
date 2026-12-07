/*
 * XREFs of PciGetDeviceInterface
 * Callers:
 *     PciCtrlHandleDeviceResetSrrsInterface
 *     PciGetDeviceBestResetInterface
 * Callees:
 *     memset
 *     PciSendPnpIrp
 */

__int64 __fastcall PciGetDeviceInterface(
        _DEVICE_OBJECT *a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6)
{
  _QWORD v10[10]; // [rsp+20h] [rbp-58h] BYREF

  memset(v10, 0, 0x48uLL);
  LOWORD(v10[2]) = a5;
  v10[3] = a6;
  LOWORD(v10[0]) = 2075;
  v10[1] = a2;
  WORD1(v10[2]) = a3;
  v10[4] = 0LL;
  return PciSendPnpIrp(a1, (__int64)v10);
}
