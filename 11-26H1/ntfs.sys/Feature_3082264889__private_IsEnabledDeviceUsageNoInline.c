/*
 * XREFs of Feature_3082264889__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TxfValidateLogRecord
 * Callees:
 *     Feature_3082264889__private_IsEnabledFallback
 */

__int64 Feature_3082264889__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3082264889__private_featureState & 0x10) != 0 )
  {
    return Feature_3082264889__private_featureState & 1;
  }
  else
  {
    return Feature_3082264889__private_IsEnabledFallback((unsigned int)Feature_3082264889__private_featureState, 3);
  }
}
