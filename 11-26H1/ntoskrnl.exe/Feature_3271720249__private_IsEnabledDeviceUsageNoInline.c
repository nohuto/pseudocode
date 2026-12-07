/*
 * XREFs of Feature_3271720249__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IopAllocateAndPopulateWriteIrp
 *     IopFreeCopyObjectsFromIrp
 *     IopReadFile
 * Callees:
 *     Feature_3271720249__private_IsEnabledFallback
 */

__int64 Feature_3271720249__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3271720249__private_featureState & 0x10) != 0 )
  {
    return Feature_3271720249__private_featureState & 1;
  }
  else
  {
    return Feature_3271720249__private_IsEnabledFallback((unsigned int)Feature_3271720249__private_featureState, 3LL);
  }
}
