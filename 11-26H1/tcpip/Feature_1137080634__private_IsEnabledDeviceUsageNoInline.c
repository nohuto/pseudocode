/*
 * XREFs of Feature_1137080634__private_IsEnabledDeviceUsageNoInline @ 0x14017558C
 * Callers:
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1401427E0 (AleRedirectRecordsDeserializeFromBuffer.c)
 * Callees:
 *     Feature_1137080634__private_IsEnabledFallback @ 0x1401755C8 (Feature_1137080634__private_IsEnabledFallback.c)
 */

__int64 Feature_1137080634__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1137080634__private_featureState & 0x10) != 0 )
    return Feature_1137080634__private_featureState & 1;
  else
    return Feature_1137080634__private_IsEnabledFallback((unsigned int)Feature_1137080634__private_featureState, 3LL);
}
