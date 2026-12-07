/*
 * XREFs of Feature_764923194__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CopyDebugHookLParam@@YAH_KPEAT_DEBUGLPARAM@@PEAUtagDEBUGHOOKINFO@@@Z
 * Callees:
 *     Feature_764923194__private_IsEnabledFallback
 */

__int64 Feature_764923194__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_764923194__private_featureState & 0x10) != 0 )
  {
    return Feature_764923194__private_featureState & 1;
  }
  else
  {
    return Feature_764923194__private_IsEnabledFallback((unsigned int)Feature_764923194__private_featureState, 3);
  }
}
