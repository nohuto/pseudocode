/*
 * XREFs of Feature_734245178__private_IsEnabledDeviceUsageNoInline @ 0x1401755E4
 * Callers:
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1401427E0 (AleRedirectRecordsDeserializeFromBuffer.c)
 * Callees:
 *     Feature_734245178__private_IsEnabledFallback @ 0x140175620 (Feature_734245178__private_IsEnabledFallback.c)
 */

__int64 Feature_734245178__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_734245178__private_featureState & 0x10) != 0 )
    return Feature_734245178__private_featureState & 1;
  else
    return Feature_734245178__private_IsEnabledFallback((unsigned int)Feature_734245178__private_featureState, 3LL);
}
