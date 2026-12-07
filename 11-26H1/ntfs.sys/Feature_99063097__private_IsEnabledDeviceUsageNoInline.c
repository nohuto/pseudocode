/*
 * XREFs of Feature_99063097__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     BinarySearchIndex
 *     InsertWithBufferSplit
 * Callees:
 *     Feature_99063097__private_IsEnabledFallback
 */

__int64 Feature_99063097__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_99063097__private_featureState & 0x10) != 0 )
  {
    return Feature_99063097__private_featureState & 1;
  }
  else
  {
    return Feature_99063097__private_IsEnabledFallback((unsigned int)Feature_99063097__private_featureState, 3);
  }
}
