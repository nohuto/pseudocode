/*
 * XREFs of Feature_734245178__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AleRedirectRecordsDeserializeFromBuffer
 * Callees:
 *     Feature_734245178__private_IsEnabledFallback
 */

__int64 Feature_734245178__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_734245178__private_featureState & 0x10) != 0 )
  {
    return Feature_734245178__private_featureState & 1;
  }
  else
  {
    return Feature_734245178__private_IsEnabledFallback((unsigned int)Feature_734245178__private_featureState, 3);
  }
}
