/*
 * XREFs of RtlLocateSupervisorFeature
 * Callers:
 *     <none>
 * Callees:
 *     RtlpLocateExtendedOrSupervisorFeature
 */

PVOID RtlLocateSupervisorFeature(PXSAVE_AREA_HEADER XStateHeader, ULONG FeatureId, PULONG Length)
{
  return RtlpLocateExtendedOrSupervisorFeature(XStateHeader, FeatureId, Length);
}
