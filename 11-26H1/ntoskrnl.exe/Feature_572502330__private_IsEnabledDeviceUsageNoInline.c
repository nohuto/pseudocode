/*
 * XREFs of Feature_572502330__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IopCopyCompleteReadIrp
 *     IopCopyCompleteReadRequest
 * Callees:
 *     Feature_572502330__private_IsEnabledFallback
 */

__int64 Feature_572502330__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_572502330__private_featureState & 0x10) != 0 )
  {
    return Feature_572502330__private_featureState & 1;
  }
  else
  {
    return Feature_572502330__private_IsEnabledFallback((unsigned int)Feature_572502330__private_featureState, 3);
  }
}
