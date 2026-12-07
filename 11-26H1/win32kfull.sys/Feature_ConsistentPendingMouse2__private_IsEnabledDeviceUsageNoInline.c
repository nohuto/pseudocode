/*
 * XREFs of Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 * Callees:
 *     Feature_ConsistentPendingMouse2__private_IsEnabledFallback
 */

__int64 Feature_ConsistentPendingMouse2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_ConsistentPendingMouse2__private_featureState & 0x10) != 0 )
  {
    return Feature_ConsistentPendingMouse2__private_featureState & 1;
  }
  else
  {
    return Feature_ConsistentPendingMouse2__private_IsEnabledFallback(
             (unsigned int)Feature_ConsistentPendingMouse2__private_featureState,
             3);
  }
}
