/*
 * XREFs of PciProbeDeviceConfig @ 0x14001D410
 * Callers:
 *     PciType0_GetRequirements @ 0x14003AE70 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x14003B1A0 (PciType1_GetRequirements.c)
 *     PciType2_GetRequirements @ 0x14003B6C0 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x14003B960 (PciType2_GetResources.c)
 *     PciGetRequirementsForVfs @ 0x14003BEC0 (PciGetRequirementsForVfs.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciProbeDeviceConfig(__int64 a1, unsigned __int8 *a2, void *a3, unsigned int a4, unsigned int Size)
{
  PciReadDeviceConfig(a1, a2, a4, Size);
  memset(a3, 255, Size);
  PciWriteDeviceConfig(a1, (unsigned __int8 *)a3, a4, Size);
  PciReadDeviceConfig(a1, (unsigned __int8 *)a3, a4, Size);
  return PciWriteDeviceConfig(a1, a2, a4, Size);
}
