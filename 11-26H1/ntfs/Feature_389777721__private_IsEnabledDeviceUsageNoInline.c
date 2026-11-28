/*
 * XREFs of Feature_389777721__private_IsEnabledDeviceUsageNoInline @ 0x140059228
 * Callers:
 *     EfspValidateStreamTransitionMetadata @ 0x14011C274 (EfspValidateStreamTransitionMetadata.c)
 * Callees:
 *     Feature_389777721__private_IsEnabledFallback @ 0x140059264 (Feature_389777721__private_IsEnabledFallback.c)
 */

__int64 Feature_389777721__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_389777721__private_featureState & 0x10) != 0 )
    return Feature_389777721__private_featureState & 1;
  else
    return Feature_389777721__private_IsEnabledFallback((unsigned int)Feature_389777721__private_featureState, 3LL);
}
