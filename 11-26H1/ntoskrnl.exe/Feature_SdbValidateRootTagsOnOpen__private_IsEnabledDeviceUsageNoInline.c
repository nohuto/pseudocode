/*
 * XREFs of Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SdbGetFirstChild
 *     SdbGetNextChild
 *     SdbGetTagDataSize
 *     SdbpGetNextTagId
 *     SdbpGetTagHeadSize
 *     SdbpOpenDatabaseInMemory
 *     SdbpValidateAndApplyCompatFlags
 * Callees:
 *     Feature_SdbValidateRootTagsOnOpen__private_IsEnabledFallback
 */

__int64 Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SdbValidateRootTagsOnOpen__private_featureState & 0x10) != 0 )
  {
    return Feature_SdbValidateRootTagsOnOpen__private_featureState & 1;
  }
  else
  {
    return Feature_SdbValidateRootTagsOnOpen__private_IsEnabledFallback(
             (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_featureState,
             3LL);
  }
}
