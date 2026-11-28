/*
 * XREFs of PciProbeDeviceConfig @ 0x1C000F33C
 * Callers:
 *     PciType0_GetRequirements @ 0x1C0002AA0 (PciType0_GetRequirements.c)
 *     PciType2_GetRequirements @ 0x1C0017F20 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C0018150 (PciType2_GetResources.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C00032D0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     memset @ 0x1C0008400 (memset.c)
 */

__int64 __fastcall PciProbeDeviceConfig(__int64 a1, void *a2, void *a3, unsigned int a4, unsigned int Size)
{
  PciReadDeviceConfig(a1, a2, a4, Size);
  memset(a3, 255, Size);
  PciWriteDeviceConfig(a1, (__int64)a3, a4, Size);
  PciReadDeviceConfig(a1, a3, a4, Size);
  return PciWriteDeviceConfig(a1, (__int64)a2, a4, Size);
}
