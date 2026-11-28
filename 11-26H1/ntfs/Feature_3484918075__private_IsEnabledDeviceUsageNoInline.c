/*
 * XREFs of Feature_3484918075__private_IsEnabledDeviceUsageNoInline @ 0x1400523A8
 * Callers:
 *     TxfValidateLogRecord @ 0x1402404BC (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_3484918075__private_IsEnabledFallback @ 0x1400523E4 (Feature_3484918075__private_IsEnabledFallback.c)
 */

__int64 Feature_3484918075__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3484918075__private_featureState & 0x10) != 0 )
    return Feature_3484918075__private_featureState & 1;
  else
    return Feature_3484918075__private_IsEnabledFallback((unsigned int)Feature_3484918075__private_featureState, 3LL);
}
