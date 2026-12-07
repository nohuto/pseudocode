/*
 * XREFs of Feature_1522951482__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     MiNotifyUserOfLostData
 * Callees:
 *     Feature_1522951482__private_IsEnabledFallback
 */

__int64 Feature_1522951482__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1522951482__private_featureState & 0x10) != 0 )
  {
    return Feature_1522951482__private_featureState & 1;
  }
  else
  {
    return Feature_1522951482__private_IsEnabledFallback((unsigned int)Feature_1522951482__private_featureState, 3);
  }
}
