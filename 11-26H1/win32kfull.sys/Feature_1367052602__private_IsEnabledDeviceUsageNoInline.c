/*
 * XREFs of Feature_1367052602__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?_GrowListeners@Edgy@@YAHAEAUtagEDGY_DATA@@@Z
 * Callees:
 *     Feature_1367052602__private_IsEnabledFallback
 */

__int64 Feature_1367052602__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1367052602__private_featureState & 0x10) != 0 )
  {
    return Feature_1367052602__private_featureState & 1;
  }
  else
  {
    return Feature_1367052602__private_IsEnabledFallback((unsigned int)Feature_1367052602__private_featureState, 3);
  }
}
