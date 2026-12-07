/*
 * XREFs of Feature_1878229306__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsDeleteFile
 *     NtfsGetObjectIdInternal
 *     NtfsRemoveLink
 * Callees:
 *     Feature_1878229306__private_IsEnabledFallback
 */

__int64 Feature_1878229306__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1878229306__private_featureState & 0x10) != 0 )
  {
    return Feature_1878229306__private_featureState & 1;
  }
  else
  {
    return Feature_1878229306__private_IsEnabledFallback((unsigned int)Feature_1878229306__private_featureState, 3);
  }
}
