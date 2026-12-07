/*
 * XREFs of SpcIsFbClearSupported
 * Callers:
 *     KeQuerySpeculationControlInformation
 *     SpcDetectKvaLeakage
 * Callees:
 *     <none>
 */

_BOOL8 SpcIsFbClearSupported()
{
  return (KeFeatureBits2 & 0x400000) != 0 || (KeFeatureBits2 & 0x29) == 9;
}
