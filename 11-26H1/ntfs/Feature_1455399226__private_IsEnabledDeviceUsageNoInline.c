/*
 * XREFs of Feature_1455399226__private_IsEnabledDeviceUsageNoInline @ 0x140052248
 * Callers:
 *     TxfValidateLogRecord @ 0x1402404BC (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_1455399226__private_IsEnabledFallback @ 0x140052284 (Feature_1455399226__private_IsEnabledFallback.c)
 */

__int64 Feature_1455399226__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1455399226__private_featureState & 0x10) != 0 )
    return Feature_1455399226__private_featureState & 1;
  else
    return Feature_1455399226__private_IsEnabledFallback((unsigned int)Feature_1455399226__private_featureState, 3LL);
}
