/*
 * XREFs of Feature_3501350202__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ConvertHandleAndVerifyLoc@@YAPEAXPEAX@Z
 * Callees:
 *     Feature_3501350202__private_IsEnabledFallback
 */

__int64 Feature_3501350202__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3501350202__private_featureState & 0x10) != 0 )
  {
    return Feature_3501350202__private_featureState & 1;
  }
  else
  {
    return Feature_3501350202__private_IsEnabledFallback((unsigned int)Feature_3501350202__private_featureState, 3);
  }
}
