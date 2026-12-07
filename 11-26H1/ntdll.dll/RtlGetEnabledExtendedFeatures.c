/*
 * XREFs of RtlGetEnabledExtendedFeatures
 * Callers:
 *     RtlDispatchException
 *     RtlpCaptureCetContext
 *     RtlRaiseException
 *     RtlRaiseStatus
 *     RtlUnwind
 * Callees:
 *     RtlpArchContextFlagFromMachine
 *     RtlpRemoveArchDisallowedXStateFeatures
 */

ULONG64 RtlGetEnabledExtendedFeatures(ULONG64 FeatureMask)
{
  int v1; // eax
  ULONG64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = FeatureMask & (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures);
  v1 = RtlpArchContextFlagFromMachine(0x8664u);
  RtlpRemoveArchDisallowedXStateFeatures(v1, &v3);
  return v3;
}
