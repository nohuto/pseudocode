/*
 * XREFs of Feature_2798889272__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TxfValidateLogRecord
 * Callees:
 *     Feature_2798889272__private_IsEnabledFallback
 */

__int64 Feature_2798889272__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2798889272__private_featureState & 0x10) != 0 )
  {
    return Feature_2798889272__private_featureState & 1;
  }
  else
  {
    return Feature_2798889272__private_IsEnabledFallback((unsigned int)Feature_2798889272__private_featureState, 3);
  }
}
