/*
 * XREFs of Feature_1292611897__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 * Callees:
 *     Feature_1292611897__private_IsEnabledFallback
 */

__int64 Feature_1292611897__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1292611897__private_featureState & 0x10) != 0 )
  {
    return Feature_1292611897__private_featureState & 1;
  }
  else
  {
    return Feature_1292611897__private_IsEnabledFallback((unsigned int)Feature_1292611897__private_featureState, 3);
  }
}
