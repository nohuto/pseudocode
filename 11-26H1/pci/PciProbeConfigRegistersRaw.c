/*
 * XREFs of PciProbeConfigRegistersRaw @ 0x140002658
 * Callers:
 *     PciPreScanProbeDeviceBarsWorker @ 0x140039420 (PciPreScanProbeDeviceBarsWorker.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x140002A18 (PciWriteConfigRaw.c)
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciProbeConfigRegistersRaw(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        void *a5,
        int a6,
        size_t Size)
{
  unsigned int v9; // r15d

  v9 = a2;
  PciReadConfigRaw(a1, a2);
  memset(a5, 255, (unsigned int)Size);
  PciWriteConfigRaw(a1, v9, a3, a5, a6, Size);
  PciReadConfigRaw(a1, v9);
  return PciWriteConfigRaw(a1, v9, a3, a4, a6, Size);
}
