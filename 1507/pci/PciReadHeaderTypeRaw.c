/*
 * XREFs of PciReadHeaderTypeRaw @ 0x1C000FB98
 * Callers:
 *     PciAllocBridgeSubtree @ 0x1C0047168 (PciAllocBridgeSubtree.c)
 *     PciSpreadBridgesHotplug @ 0x1C0047760 (PciSpreadBridgesHotplug.c)
 * Callees:
 *     PciReadConfigRaw @ 0x1C000FB30 (PciReadConfigRaw.c)
 */

char __fastcall PciReadHeaderTypeRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  char v4; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  PciReadConfigRaw(a1, a2, a3, (__int64)&v4, 0xEu, 1);
  return v4;
}
