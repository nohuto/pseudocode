/*
 * XREFs of Feature_575661368__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     WmipQueryAllDataMultiple
 *     WmipQuerySingleMultiple
 * Callees:
 *     Feature_575661368__private_IsEnabledFallback
 */

__int64 Feature_575661368__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_575661368__private_featureState & 0x10) != 0 )
  {
    return Feature_575661368__private_featureState & 1;
  }
  else
  {
    return Feature_575661368__private_IsEnabledFallback((unsigned int)Feature_575661368__private_featureState, 3);
  }
}
