/*
 * XREFs of PciGetHardwarePowerState @ 0x14001DA14
 * Callers:
 *     PciDoNotEnumerate @ 0x1400256B0 (PciDoNotEnumerate.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciGetHardwarePowerState(__int64 a1)
{
  unsigned int v1; // r8d
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 55) + 4;
  v3 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v3, v1, 2u);
  return (v3 & 3u) + 1;
}
