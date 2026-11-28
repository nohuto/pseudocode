/*
 * XREFs of PciDeviceEnableAts @ 0x1C0015778
 * Callers:
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x1C004B460 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceEnableAts(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  return PciDeviceSetAtsControl(a1, a2, a3);
}
