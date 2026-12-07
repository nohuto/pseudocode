/*
 * XREFs of ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 * Callers:
 *     ?DisablePrimaryAllocation@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVDXGALLOCATION@@@Z
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?DxgkCddDisable@@YAJIII@Z
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?ValidatePlaneHelper@MOCKDRIVERSTATE@@AEAAXPEBU_MOCKDRIVERSTATE_VALIDATE_PLANE@@@Z
 * Callees:
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 */

bool __fastcall DXGADAPTER::IsLegacyDisplayStateSynchronization(DXGADAPTER *this)
{
  return *((int *)this + 712) < 8960 && (!*((_BYTE *)this + 3164) || !DXGADAPTER::UsingSetTimingsFromVidPn(this));
}
