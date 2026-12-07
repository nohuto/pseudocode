/*
 * XREFs of Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline
 * Callers:
 *     AppModelPolicy_GetPolicy_Internal
 * Callees:
 *     Feature_PackagedComElevationSupport_v2__private_IsEnabledFallback
 */

__int64 Feature_PackagedComElevationSupport_v2__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_PackagedComElevationSupport_v2__private_featureState & 2) != 0 )
  {
    return Feature_PackagedComElevationSupport_v2__private_featureState & 1;
  }
  else
  {
    return Feature_PackagedComElevationSupport_v2__private_IsEnabledFallback(
             (unsigned int)Feature_PackagedComElevationSupport_v2__private_featureState,
             0);
  }
}
