/*
 * XREFs of Feature_4273454394__private_IsEnabledDeviceUsageNoInline @ 0x140054364
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1402A4540 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     Feature_4273454394__private_IsEnabledFallback @ 0x1400543A0 (Feature_4273454394__private_IsEnabledFallback.c)
 */

__int64 Feature_4273454394__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4273454394__private_featureState & 0x10) != 0 )
    return Feature_4273454394__private_featureState & 1;
  else
    return Feature_4273454394__private_IsEnabledFallback((unsigned int)Feature_4273454394__private_featureState, 3LL);
}
