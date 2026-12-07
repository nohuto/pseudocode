/*
 * XREFs of DpiGetMdmStatus
 * Callers:
 *     ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 *     ?DxgkLogDisplayMuxDiagPacketToDisplayRingbuffer@@YAJXZ
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 * Callees:
 *     ?FillMdmStatus@DISPLAY_MUX_MGR@@QEAAXPEAU_DISPLAYCONFIG_DISPLAYMUX_STATUS@@@Z
 */

void __fastcall DpiGetMdmStatus(struct _DISPLAYCONFIG_DISPLAYMUX_STATUS *a1)
{
  DISPLAY_MUX_MGR::FillMdmStatus(qword_14016B518, a1);
}
