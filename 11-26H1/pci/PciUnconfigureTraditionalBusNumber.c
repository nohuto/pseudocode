/*
 * XREFs of PciUnconfigureTraditionalBusNumber @ 0x14001EE30
 * Callers:
 *     PciBus_S0D0 @ 0x140011640 (PciBus_S0D0.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     PciFpbPdoInitializeNode @ 0x1400A778C (PciFpbPdoInitializeNode.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciUnconfigureTraditionalBusNumber(__int64 a1)
{
  unsigned __int8 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  PciWriteDeviceConfig(a1, &v3, 0x18u, 1u);
  PciWriteDeviceConfig(a1, &v3, 0x19u, 1u);
  return PciWriteDeviceConfig(a1, &v3, 0x1Au, 1u);
}
