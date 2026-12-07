/*
 * XREFs of ArbLibraryInitialize
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ArbRegReadMmConfigRanges
 */

__int64 ArbLibraryInitialize()
{
  return ArbRegReadMmConfigRanges();
}
