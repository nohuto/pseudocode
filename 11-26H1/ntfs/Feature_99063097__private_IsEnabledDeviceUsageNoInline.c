/*
 * XREFs of Feature_99063097__private_IsEnabledDeviceUsageNoInline @ 0x14004A5DC
 * Callers:
 *     BinarySearchIndex @ 0x140131A60 (BinarySearchIndex.c)
 *     InsertWithBufferSplit @ 0x140136F10 (InsertWithBufferSplit.c)
 * Callees:
 *     Feature_99063097__private_IsEnabledFallback @ 0x14004A618 (Feature_99063097__private_IsEnabledFallback.c)
 */

__int64 Feature_99063097__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_99063097__private_featureState & 0x10) != 0 )
    return Feature_99063097__private_featureState & 1;
  else
    return Feature_99063097__private_IsEnabledFallback((unsigned int)Feature_99063097__private_featureState, 3LL);
}
