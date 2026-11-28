/*
 * XREFs of PciIsDeviceFpbRaw @ 0x140002BDC
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1400A39F8 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x140003254 (PciFindCapOffsetRaw.c)
 */

bool __fastcall PciIsDeviceFpbRaw(int a1, int a2, int a3)
{
  return (unsigned int)PciFindCapOffsetRaw(a1, a2, a3, 21) != 0;
}
