/*
 * XREFs of Feature_4273454394__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TxfWriteUsnRecordsAtCommit
 * Callees:
 *     Feature_4273454394__private_IsEnabledFallback
 */

__int64 Feature_4273454394__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4273454394__private_featureState & 0x10) != 0 )
  {
    return Feature_4273454394__private_featureState & 1;
  }
  else
  {
    return Feature_4273454394__private_IsEnabledFallback((unsigned int)Feature_4273454394__private_featureState, 3);
  }
}
