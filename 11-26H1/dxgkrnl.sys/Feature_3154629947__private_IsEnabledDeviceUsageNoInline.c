/*
 * XREFs of Feature_3154629947__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?IsMSRC110351_Enabled@@YAHXZ
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     Feature_3154629947__private_IsEnabledFallback
 */

__int64 Feature_3154629947__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3154629947__private_featureState & 0x10) != 0 )
  {
    return Feature_3154629947__private_featureState & 1;
  }
  else
  {
    return Feature_3154629947__private_IsEnabledFallback((unsigned int)Feature_3154629947__private_featureState, 3);
  }
}
