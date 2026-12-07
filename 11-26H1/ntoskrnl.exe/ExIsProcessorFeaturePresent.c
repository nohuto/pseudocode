/*
 * XREFs of ExIsProcessorFeaturePresent
 * Callers:
 *     PiIsDriverBlocked
 * Callees:
 *     RtlIsProcessorFeaturePresent
 */

BOOLEAN __stdcall ExIsProcessorFeaturePresent(ULONG ProcessorFeature)
{
  return RtlIsProcessorFeaturePresent(ProcessorFeature);
}
