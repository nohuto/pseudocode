/*
 * XREFs of Feature_3789714745__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     FseProcessRpcEncodedMessageData
 * Callees:
 *     Feature_3789714745__private_IsEnabledFallback
 */

__int64 Feature_3789714745__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3789714745__private_featureState & 0x10) != 0 )
  {
    return Feature_3789714745__private_featureState & 1;
  }
  else
  {
    return Feature_3789714745__private_IsEnabledFallback((unsigned int)Feature_3789714745__private_featureState, 3);
  }
}
