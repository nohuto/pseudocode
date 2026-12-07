/*
 * XREFs of RtlLocateExtendedFeature
 * Callers:
 *     ??$RtlpGetApxContextPointers@PEAU_CONTEXT@@@@YAPEA_KPEAU_CONTEXT@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpUnwindWodV3PushContext@VCDirectMemoryAccessors@@PEAU_CONTEXT@@@@YAJ_KPEAU_CONTEXT@@PEAU_AMD64_UNWIND_PARAMS@@PEAE@Z
 *     ??$RtlpVirtualPopShadowStack@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@KK@Z
 *     RtlpCaptureCetContext
 *     RtlpPopContextSsp
 *     RtlUnwindEx
 * Callees:
 *     RtlLocateExtendedFeature2
 */

PVOID RtlLocateExtendedFeature(PCONTEXT_EX ContextEx, ULONG FeatureId, PULONG Length)
{
  return RtlLocateExtendedFeature2(ContextEx, FeatureId, &SharedUserData.XState, Length);
}
