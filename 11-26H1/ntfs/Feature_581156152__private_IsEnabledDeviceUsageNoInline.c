/*
 * XREFs of Feature_581156152__private_IsEnabledDeviceUsageNoInline @ 0x14004A52C
 * Callers:
 *     BinarySearchIndex @ 0x140131A60 (BinarySearchIndex.c)
 * Callees:
 *     Feature_581156152__private_IsEnabledFallback @ 0x14004A568 (Feature_581156152__private_IsEnabledFallback.c)
 */

__int64 Feature_581156152__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_581156152__private_featureState & 0x10) != 0 )
    return Feature_581156152__private_featureState & 1;
  else
    return Feature_581156152__private_IsEnabledFallback((unsigned int)Feature_581156152__private_featureState, 3LL);
}
