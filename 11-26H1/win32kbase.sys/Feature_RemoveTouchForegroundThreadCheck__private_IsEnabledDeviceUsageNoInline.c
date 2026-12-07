/*
 * XREFs of Feature_RemoveTouchForegroundThreadCheck__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 * Callees:
 *     Feature_RemoveTouchForegroundThreadCheck__private_IsEnabledFallback
 */

__int64 Feature_RemoveTouchForegroundThreadCheck__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RemoveTouchForegroundThreadCheck__private_featureState & 0x10) != 0 )
  {
    return Feature_RemoveTouchForegroundThreadCheck__private_featureState & 1;
  }
  else
  {
    return Feature_RemoveTouchForegroundThreadCheck__private_IsEnabledFallback(
             (unsigned int)Feature_RemoveTouchForegroundThreadCheck__private_featureState,
             3);
  }
}
