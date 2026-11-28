/*
 * XREFs of Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline @ 0x140194DA4
 * Callers:
 *     IppRouteSetTimeout @ 0x14001F4B4 (IppRouteSetTimeout.c)
 * Callees:
 *     Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledFallback @ 0x140194DE0 (Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledFallback.c)
 */

__int64 Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DPT_K2_RouteTimer_ReInit__private_featureState & 0x10) != 0 )
    return Feature_DPT_K2_RouteTimer_ReInit__private_featureState & 1;
  else
    return Feature_DPT_K2_RouteTimer_ReInit__private_IsEnabledFallback(
             (unsigned int)Feature_DPT_K2_RouteTimer_ReInit__private_featureState,
             3LL);
}
