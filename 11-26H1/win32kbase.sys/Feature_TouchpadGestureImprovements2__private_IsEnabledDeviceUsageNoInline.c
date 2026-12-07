/*
 * XREFs of Feature_TouchpadGestureImprovements2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     _GetPrecisionTouchPadConfiguration
 * Callees:
 *     Feature_TouchpadGestureImprovements2__private_IsEnabledFallback
 */

__int64 Feature_TouchpadGestureImprovements2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TouchpadGestureImprovements2__private_featureState & 0x10) != 0 )
  {
    return Feature_TouchpadGestureImprovements2__private_featureState & 1;
  }
  else
  {
    return Feature_TouchpadGestureImprovements2__private_IsEnabledFallback(
             (unsigned int)Feature_TouchpadGestureImprovements2__private_featureState,
             3);
  }
}
