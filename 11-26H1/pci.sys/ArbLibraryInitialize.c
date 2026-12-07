/*
 * XREFs of ArbLibraryInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     ArbRegReadMmConfigRanges
 */

__int64 ArbLibraryInitialize()
{
  return ArbRegReadMmConfigRanges();
}
