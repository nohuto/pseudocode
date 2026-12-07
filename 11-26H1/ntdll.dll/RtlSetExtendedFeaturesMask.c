/*
 * XREFs of RtlSetExtendedFeaturesMask
 * Callers:
 *     <none>
 * Callees:
 *     RtlLocateLegacyContext
 *     RtlpLocateXStateChunk
 *     RtlpRemoveArchDisallowedXStateFeatures
 */

void RtlSetExtendedFeaturesMask(PCONTEXT_EX ContextEx, ULONG64 FeatureMask)
{
  char *XStateChunk; // rbx
  PCONTEXT_EX v3; // rcx
  PCONTEXT LegacyContext; // rax
  ULONG64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = FeatureMask;
  XStateChunk = RtlpLocateXStateChunk(ContextEx);
  LegacyContext = RtlLocateLegacyContext(v3, 0LL);
  RtlpRemoveArchDisallowedXStateFeatures(LegacyContext->ContextFlags, &v5);
  *(_QWORD *)XStateChunk = v5 & (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures) & 0xFFFFFFFFFFFFFFFCuLL;
}
