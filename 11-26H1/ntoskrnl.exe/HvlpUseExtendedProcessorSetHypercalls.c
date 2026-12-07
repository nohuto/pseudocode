/*
 * XREFs of HvlpUseExtendedProcessorSetHypercalls
 * Callers:
 *     HvlpProxySyntheticClusterIpi
 *     HvlSendSyntheticClusterIpi
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 *     KiFlushAddressSpaceTb
 *     MiIssueFlushTbEntire
 * Callees:
 *     <none>
 */

bool HvlpUseExtendedProcessorSetHypercalls()
{
  bool result; // al

  result = 0;
  if ( (HvlpFlags & 0x80) != 0 )
  {
    return (unsigned __int16)KiActiveGroups > 1u;
  }
  return result;
}
