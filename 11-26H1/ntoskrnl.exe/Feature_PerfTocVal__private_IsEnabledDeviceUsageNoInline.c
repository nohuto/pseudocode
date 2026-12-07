/*
 * XREFs of Feature_PerfTocVal__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Feature_PerfTocVal_IsEnabledWithReporting
 * Callees:
 *     Feature_PerfTocVal__private_IsEnabledFallback
 */

__int64 Feature_PerfTocVal__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PerfTocVal__private_featureState & 0x10) != 0 )
  {
    return Feature_PerfTocVal__private_featureState & 1;
  }
  else
  {
    return Feature_PerfTocVal__private_IsEnabledFallback((unsigned int)Feature_PerfTocVal__private_featureState, 3);
  }
}
