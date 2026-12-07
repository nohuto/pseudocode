/*
 * XREFs of DxgkStartPnPTransition
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpiFdoHandleDevicePower
 *     DpiFdoHandleStopDevice
 *     DpiFdoStartAdapterThreadImpl
 *     DpiFdoStopAdapter
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?StartPnPTransition@DXGSESSIONMGR@@QEAAPEAXPEAX_KAEAU_GUID@@PEA_K@Z
 */

char *__fastcall DxgkStartPnPTransition(struct _GUID *a1, char *a2, __int64 a3, unsigned __int64 *a4)
{
  struct DXGGLOBAL *Global; // rax

  Global = DXGGLOBAL::GetGlobal();
  return DXGSESSIONMGR::StartPnPTransition(*((DXGSESSIONMGR **)Global + 123), a2, a3, a1, a4);
}
