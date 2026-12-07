/*
 * XREFs of Feature_581156152__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     BinarySearchIndex
 * Callees:
 *     Feature_581156152__private_IsEnabledFallback
 */

__int64 Feature_581156152__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_581156152__private_featureState & 0x10) != 0 )
  {
    return Feature_581156152__private_featureState & 1;
  }
  else
  {
    return Feature_581156152__private_IsEnabledFallback((unsigned int)Feature_581156152__private_featureState, 3);
  }
}
