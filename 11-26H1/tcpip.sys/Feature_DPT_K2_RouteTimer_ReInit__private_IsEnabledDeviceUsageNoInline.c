/*
 * XREFs of Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IppRouteSetTimeout
 * Callees:
 *     Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledFallback
 */

__int64 Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DPT_K2_RouteTimer_ReInit__private_featureState & 0x10) != 0 )
  {
    return Feature_DPT_K2_RouteTimer_ReInit__private_featureState & 1;
  }
  else
  {
    return Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledFallback(
             (unsigned int)Feature_DPT_K2_RouteTimer_ReInit__private_featureState,
             3);
  }
}
