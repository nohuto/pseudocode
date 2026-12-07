/*
 * XREFs of Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?GetOwnedSourceAndPixelFormatFromTarget@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAIAEAW4_D3DDDIFORMAT@@AEAW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkDispMgrSourceOperation
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     Feature_DDisplayPreserveVidpn__private_IsEnabledFallback
 */

__int64 Feature_DDisplayPreserveVidpn__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DDisplayPreserveVidpn__private_featureState & 0x10) != 0 )
  {
    return Feature_DDisplayPreserveVidpn__private_featureState & 1;
  }
  else
  {
    return Feature_DDisplayPreserveVidpn__private_IsEnabledFallback(
             (unsigned int)Feature_DDisplayPreserveVidpn__private_featureState,
             3);
  }
}
