/*
 * XREFs of Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 * Callees:
 *     Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledFallback
 */

__int64 Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AsyncKeyStateRecentDown_Removal2__private_featureState & 0x10) != 0 )
  {
    return Feature_AsyncKeyStateRecentDown_Removal2__private_featureState & 1;
  }
  else
  {
    return Feature_AsyncKeyStateRecentDown_Removal2__private_IsEnabledFallback(
             (unsigned int)Feature_AsyncKeyStateRecentDown_Removal2__private_featureState,
             3);
  }
}
