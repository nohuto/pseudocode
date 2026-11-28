/*
 * XREFs of Feature_3789714745__private_IsEnabledDeviceUsageNoInline @ 0x1401BE0EC
 * Callers:
 *     FseProcessRpcEncodedMessageData @ 0x1401BEAFC (FseProcessRpcEncodedMessageData.c)
 * Callees:
 *     Feature_3789714745__private_IsEnabledFallback @ 0x1401BE128 (Feature_3789714745__private_IsEnabledFallback.c)
 */

__int64 Feature_3789714745__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3789714745__private_featureState & 0x10) != 0 )
    return Feature_3789714745__private_featureState & 1;
  else
    return Feature_3789714745__private_IsEnabledFallback((unsigned int)Feature_3789714745__private_featureState, 3LL);
}
