/*
 * XREFs of ArbLibraryInitialize @ 0x14008ED40
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     ArbRegReadMmConfigRanges @ 0x14008F214 (ArbRegReadMmConfigRanges.c)
 */

__int64 ArbLibraryInitialize()
{
  return ArbRegReadMmConfigRanges();
}
