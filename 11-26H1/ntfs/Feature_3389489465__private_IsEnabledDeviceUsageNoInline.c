/*
 * XREFs of Feature_3389489465__private_IsEnabledDeviceUsageNoInline @ 0x140052350
 * Callers:
 *     TxfValidateLogRecord @ 0x1402404BC (TxfValidateLogRecord.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 * Callees:
 *     Feature_3389489465__private_IsEnabledFallback @ 0x14005238C (Feature_3389489465__private_IsEnabledFallback.c)
 */

__int64 Feature_3389489465__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3389489465__private_featureState & 0x10) != 0 )
    return Feature_3389489465__private_featureState & 1;
  else
    return Feature_3389489465__private_IsEnabledFallback((unsigned int)Feature_3389489465__private_featureState, 3LL);
}
