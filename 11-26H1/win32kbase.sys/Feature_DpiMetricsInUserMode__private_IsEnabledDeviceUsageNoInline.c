/*
 * XREFs of Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     CleanupGDI
 *     Get96DpiMetrics
 *     GetSessionDpiMetrics
 * Callees:
 *     Feature_DpiMetricsInUserMode__private_IsEnabledFallback
 */

__int64 Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DpiMetricsInUserMode__private_featureState & 0x10) != 0 )
  {
    return Feature_DpiMetricsInUserMode__private_featureState & 1;
  }
  else
  {
    return Feature_DpiMetricsInUserMode__private_IsEnabledFallback(
             (unsigned int)Feature_DpiMetricsInUserMode__private_featureState,
             3);
  }
}
