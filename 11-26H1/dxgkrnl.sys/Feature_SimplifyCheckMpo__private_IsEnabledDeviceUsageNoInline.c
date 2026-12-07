/*
 * XREFs of Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?CheckMultiPlaneOverlaySupport3@DXGDEVICE@@QEAAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@IPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@_NPEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 *     ?ReplaceDisplayedAllocation@ADAPTER_DISPLAY@@QEAAXPEBVDXGALLOCATION@@0@Z
 * Callees:
 *     Feature_SimplifyCheckMpo__private_IsEnabledFallback
 */

__int64 Feature_SimplifyCheckMpo__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SimplifyCheckMpo__private_featureState & 0x10) != 0 )
  {
    return Feature_SimplifyCheckMpo__private_featureState & 1;
  }
  else
  {
    return Feature_SimplifyCheckMpo__private_IsEnabledFallback(
             (unsigned int)Feature_SimplifyCheckMpo__private_featureState,
             3);
  }
}
