/*
 * XREFs of DxgkAddAdapter
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkAddAdapter(
        PDEVICE_OBJECT DeviceObject,
        char *a2,
        struct _DXGK_ADAPTER_CAPS *a3,
        _DWORD *a4,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a5)
{
  DXGGLOBAL *Global; // rax
  __int64 result; // rax
  __int64 v11; // rcx
  struct DXGADAPTER *v12; // [rsp+80h] [rbp+8h] BYREF

  if ( !DeviceObject || !a2 || !a3 || !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 188;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDeviceObject != nullptr) && (PnPTransitionToken != nullptr) && (pAdapterCaps != nullptr) && (pAdapterDisplayCaps != nullptr)",
      188LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v12 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  result = DXGGLOBAL::CreateAdapter(Global, DeviceObject, &v12, a2, a3, (struct _GUID *)a5);
  if ( (int)result >= 0 )
  {
    v11 = *((_QWORD *)v12 + 404);
    if ( v11 )
    {
      *a4 = *(_DWORD *)(v11 + 24);
    }
  }
  return result;
}
