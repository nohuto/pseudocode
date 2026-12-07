/*
 * XREFs of RtlGetEnabledExtendedAndSupervisorFeatures
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG64 RtlGetEnabledExtendedAndSupervisorFeatures(ULONG64 FeatureMask)
{
  return FeatureMask & (SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures);
}
