/*
 * XREFs of RtlLocateExtendedFeature
 * Callers:
 *     ??$RtlpAmd64SetContextSsp@PEAU_CONTEXT@@@@YAXPEAU_CONTEXT@@_KPEBU_AMD64_UNWIND_PARAMS@@@Z
 *     ??$RtlpGetApxContextPointers@PEAU_CONTEXT@@@@YAPEA_KPEAU_CONTEXT@@PEBU_AMD64_UNWIND_PARAMS@@@Z
 *     KiEnableXSave
 *     KiInitializeContextThread
 *     KiInitializePrcbContext
 *     KiUnwindUserSspForApcContextCopyBypass
 *     PspAllocateThread
 *     PspGetContext
 *     PspGetSetContextInternal
 *     PspSetContext
 *     PspSetupUserShadowStack
 *     RtlIcCompleteInstruction
 *     RtlUnwindEx
 * Callees:
 *     RtlLocateExtendedFeature2
 */

PVOID RtlLocateExtendedFeature(PCONTEXT_EX ContextEx, ULONG FeatureId, PULONG Length)
{
  return RtlLocateExtendedFeature2(ContextEx, FeatureId, &SharedUserData.XState, Length);
}
