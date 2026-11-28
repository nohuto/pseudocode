/*
 * XREFs of PciIsDevicePresentRaw @ 0x14000338C
 * Callers:
 *     PciBus_RetireChildPowerIrps @ 0x140002F50 (PciBus_RetireChildPowerIrps.c)
 *     PciPreScanNextPopulatedSlot @ 0x1400A84AC (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 */

char __fastcall PciIsDevicePresentRaw(__int64 a1, __int64 a2)
{
  PciReadConfigRaw(a1, a2);
  return 0;
}
