/*
 * XREFs of Feature_998142264__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetDirtyRects@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 *     ?GetMoveRects@OUTPUTDUPL_CONTEXT@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 *     DxgkDestroyOutputDuplInternal
 *     DxgkOutputDuplGetMetaData
 * Callees:
 *     Feature_998142264__private_IsEnabledFallback
 */

__int64 Feature_998142264__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_998142264__private_featureState & 0x10) != 0 )
  {
    return Feature_998142264__private_featureState & 1;
  }
  else
  {
    return Feature_998142264__private_IsEnabledFallback((unsigned int)Feature_998142264__private_featureState, 3);
  }
}
