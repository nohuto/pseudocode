/*
 * XREFs of PciDeviceEnablePasid @ 0x1C0015780
 * Callers:
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x1C004B460 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDeviceEnablePasid(__int64 a1, __int64 a2)
{
  LOBYTE(a2) = 1;
  return PciDeviceSetPasidControl(a1, a2);
}
