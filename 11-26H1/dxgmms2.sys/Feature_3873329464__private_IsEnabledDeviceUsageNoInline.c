/*
 * XREFs of Feature_3873329464__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?SetExistingSysMemStore@VIDMM_PARAVIRTUALIZATION_HEAP@@QEAAJPEAUVIDMM_HEAP_ALLOC@@I@Z
 * Callees:
 *     Feature_3873329464__private_IsEnabledFallback
 */

__int64 Feature_3873329464__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3873329464__private_featureState & 0x10) != 0 )
  {
    return Feature_3873329464__private_featureState & 1;
  }
  else
  {
    return Feature_3873329464__private_IsEnabledFallback((unsigned int)Feature_3873329464__private_featureState, 3);
  }
}
