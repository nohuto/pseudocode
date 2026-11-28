/*
 * XREFs of Feature_2798889272__private_IsEnabledDeviceUsageNoInline @ 0x1400522A0
 * Callers:
 *     TxfValidateLogRecord @ 0x1402404BC (TxfValidateLogRecord.c)
 * Callees:
 *     Feature_2798889272__private_IsEnabledFallback @ 0x1400522DC (Feature_2798889272__private_IsEnabledFallback.c)
 */

__int64 Feature_2798889272__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2798889272__private_featureState & 0x10) != 0 )
    return Feature_2798889272__private_featureState & 1;
  else
    return Feature_2798889272__private_IsEnabledFallback((unsigned int)Feature_2798889272__private_featureState, 3LL);
}
