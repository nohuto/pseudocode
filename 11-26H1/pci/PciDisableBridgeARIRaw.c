/*
 * XREFs of PciDisableBridgeARIRaw @ 0x140029C8C
 * Callers:
 *     PciPreScanSubtree @ 0x1400A3DA4 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x140002A18 (PciWriteConfigRaw.c)
 *     PciFindCapOffsetRaw @ 0x140003254 (PciFindCapOffsetRaw.c)
 *     PciReadConfigRaw @ 0x1400033D4 (PciReadConfigRaw.c)
 */

__int64 __fastcall PciDisableBridgeARIRaw(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // esi
  unsigned int v6; // edi
  ULONG_PTR v8; // [rsp+20h] [rbp-18h]
  __int16 v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0;
  v4 = a2;
  v6 = PciFindCapOffsetRaw(a1, a2) + 40;
  PciReadConfigRaw(a1, v4, a3, (__int64)&v9, v6, 2);
  v9 &= ~0x20u;
  LODWORD(v8) = v6;
  return PciWriteConfigRaw(a1, v4, a3, (__int64)&v9, v8, 2u);
}
