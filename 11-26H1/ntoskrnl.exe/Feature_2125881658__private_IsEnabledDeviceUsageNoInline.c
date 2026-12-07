/*
 * XREFs of Feature_2125881658__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     WmipQueryAllDataMultiple
 *     WmipQuerySingleMultiple
 *     WmipReceiveNotifications
 * Callees:
 *     Feature_2125881658__private_IsEnabledFallback
 */

__int64 Feature_2125881658__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2125881658__private_featureState & 0x10) != 0 )
  {
    return Feature_2125881658__private_featureState & 1;
  }
  else
  {
    return Feature_2125881658__private_IsEnabledFallback((unsigned int)Feature_2125881658__private_featureState, 3);
  }
}
