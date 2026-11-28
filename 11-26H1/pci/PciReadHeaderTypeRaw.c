/*
 * XREFs of PciReadHeaderTypeRaw @ 0x140002E28
 * Callers:
 *     PciPreScanSubtree @ 0x1400A3DA4 (PciPreScanSubtree.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 */

char __fastcall PciReadHeaderTypeRaw(__int64 a1, __int64 a2)
{
  PciReadConfigRaw(a1, a2);
  return 0;
}
