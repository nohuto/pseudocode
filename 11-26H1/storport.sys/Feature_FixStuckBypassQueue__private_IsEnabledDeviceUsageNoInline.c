/*
 * XREFs of Feature_FixStuckBypassQueue__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     RaidInsertDeviceQueue
 *     RiNormalizeDeviceQueue
 * Callees:
 *     Feature_FixStuckBypassQueue__private_IsEnabledFallback
 */

__int64 Feature_FixStuckBypassQueue__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_FixStuckBypassQueue__private_featureState & 0x10) != 0 )
  {
    return Feature_FixStuckBypassQueue__private_featureState & 1;
  }
  else
  {
    return Feature_FixStuckBypassQueue__private_IsEnabledFallback(
             (unsigned int)Feature_FixStuckBypassQueue__private_featureState,
             3);
  }
}
