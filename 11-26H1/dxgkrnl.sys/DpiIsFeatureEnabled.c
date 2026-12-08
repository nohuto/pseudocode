/*
 * XREFs of DpiIsFeatureEnabled
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?DpiFdoInitializePanelBufferControl@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?IsFeatureEnabled@DXGADAPTER@@QEAA?AU_DXGK_ISFEATUREENABLED_RESULT@@W4_DXGK_FEATURE_ID@@@Z
 *     ?VmBusIsFeatureEnabled@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusIsFeatureEnabled@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DpiGetAdapterInfo
 *     DpiIsFeatureEnabled2
 *     DpQueryFeatureSupport
 *     NtDxgkIsFeatureEnabled
 * Callees:
 *     ?DxgkIsFeatureEnabled@@YAJPEAUDXGK_FEATURE_DATABASE@@W4_DXGK_FEATURE_ID@@UDXGK_ISFEATUREENABLED_FLAGS@@PEAU_DXGK_ISFEATUREENABLED_RESULT@@@Z
 */

__int64 __fastcall DpiIsFeatureEnabled(struct _DEVICE_OBJECT *a1, unsigned int a2, char a3, _DWORD *a4)
{
  struct DXGK_FEATURE_DATABASE *v4; // rcx
  __int64 result; // rax
  PVOID DeviceExtension; // rax

  if ( !a1 )
  {
    v4 = qword_14016B528;
    return DxgkIsFeatureEnabled((__int64)v4, a2, a3, a4);
  }
  DeviceExtension = a1->DeviceExtension;
  if ( DeviceExtension && *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    v4 = (struct DXGK_FEATURE_DATABASE *)*((_QWORD *)DeviceExtension + 730);
    return DxgkIsFeatureEnabled((__int64)v4, a2, a3, a4);
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  result = 3221225485LL;
  WdLogGlobalForLineNumber = 272;
  return result;
}
