/*
 * XREFs of Feature_3082264889__private_IsEnabledDeviceUsageNoInline @ 0x1400522F8
 * Callers:
 *     TxfValidateLogRecord @ 0x1402404BC (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_3082264889__private_IsEnabledFallback @ 0x140052334 (Feature_3082264889__private_IsEnabledFallback.c)
 */

__int64 Feature_3082264889__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3082264889__private_featureState & 0x10) != 0 )
    return Feature_3082264889__private_featureState & 1;
  else
    return Feature_3082264889__private_IsEnabledFallback((unsigned int)Feature_3082264889__private_featureState, 3LL);
}
