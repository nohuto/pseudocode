/*
 * XREFs of Feature_2694286649__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ClearCachedHotkeyModifiers@@YAXXZ
 * Callees:
 *     Feature_2694286649__private_IsEnabledFallback
 */

__int64 Feature_2694286649__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2694286649__private_featureState & 0x10) != 0 )
  {
    return Feature_2694286649__private_featureState & 1;
  }
  else
  {
    return Feature_2694286649__private_IsEnabledFallback((unsigned int)Feature_2694286649__private_featureState, 3);
  }
}
