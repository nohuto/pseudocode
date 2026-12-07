/*
 * XREFs of Feature_3389489465__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     TxfRollforwardUndo
 *     TxfValidateLogRecord
 * Callees:
 *     Feature_3389489465__private_IsEnabledFallback
 */

__int64 Feature_3389489465__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3389489465__private_featureState & 0x10) != 0 )
  {
    return Feature_3389489465__private_featureState & 1;
  }
  else
  {
    return Feature_3389489465__private_IsEnabledFallback((unsigned int)Feature_3389489465__private_featureState, 3);
  }
}
