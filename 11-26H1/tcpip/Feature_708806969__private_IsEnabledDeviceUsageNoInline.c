/*
 * XREFs of Feature_708806969__private_IsEnabledDeviceUsageNoInline @ 0x14019DD38
 * Callers:
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14019E038 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 * Callees:
 *     Feature_708806969__private_IsEnabledFallback @ 0x14019DD74 (Feature_708806969__private_IsEnabledFallback.c)
 */

__int64 Feature_708806969__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_708806969__private_featureState & 0x10) != 0 )
    return Feature_708806969__private_featureState & 1;
  else
    return Feature_708806969__private_IsEnabledFallback((unsigned int)Feature_708806969__private_featureState, 3LL);
}
