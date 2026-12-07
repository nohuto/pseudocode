/*
 * XREFs of ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 * Callers:
 *     ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?DxgkCreateDeviceImpl@@YAJPEAU_D3DKMT_CREATEDEVICE@@PEAUDXGK_VIRTUAL_GPU_PARAV@@PEAPEAUDXG_SET_GUEST_DATA@@E@Z
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?ReportState@DXGADAPTER@@QEAAXXZ
 *     ?Stop@DXGADAPTER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@EE@Z
 *     DxgkEscape
 * Callees:
 *     ?IsGpuVirtualAddressingSupported@DXGADAPTER@@QEBAEXZ
 */

int *__fastcall DXGADAPTER::GetAdapterType(DXGADAPTER *this, int *a2)
{
  __int64 v3; // r11
  int v4; // r9d
  int v5; // eax
  int v6; // eax
  int v7; // r8d
  int v8; // eax
  int *result; // rax
  bool v10; // zf

  v3 = *((_QWORD *)this + 405);
  v5 = *((int *)this + 712) >= 8704
    && *((_DWORD *)this + 598) >= 0x7007u
    && *((_QWORD *)this + 145)
    && (!v3 || *((_QWORD *)this + 129));
  v4 = (*((_BYTE *)this + 212) != 0 ? 0x100 : 0) | (v3 != 0) | (2 * (*((_QWORD *)this + 404) != 0LL)) | (4 * ((*((_DWORD *)this + 111) & 4) != 0)) | (8 * (*((_DWORD *)this + 111) & 1)) | (((*((_DWORD *)this + 111) & 0x100) != 0) << 6) | (*((_BYTE *)this + 209) != 0 ? 0x80 : 0);
  v6 = ((v5 << 9) | v4) ^ ((unsigned __int16)*((_DWORD *)this + 772) << 9) & 0x400 ^ (32 * *((_BYTE *)this + 3060)) & 0x20 ^ ((unsigned __int8)(v4 ^ (32 * *((_BYTE *)this + 3060)) & 0x20) ^ (unsigned __int8)(16 * *((_BYTE *)this + 3055))) & 0x10;
  v7 = *((_DWORD *)this + 772) >> 3;
  v8 = v6 ^ ((unsigned __int16)v6 ^ (unsigned __int16)(32 * *((_DWORD *)this + 772))) & 0x4000 ^ ((unsigned __int16)(v6 ^ (v6 ^ (32 * *((_DWORD *)this + 772))) & 0x4000) ^ (unsigned __int16)(*((_WORD *)this + 2582) << 15)) & 0x8000;
  *a2 = v8;
  if ( (v7 & 1) == 0 )
  {
    return a2;
  }
  *a2 = v8 | 0x800;
  if ( (*((_DWORD *)this + 645) & 0x80u) != 0 )
  {
    return a2;
  }
  v10 = !DXGADAPTER::IsGpuVirtualAddressingSupported(this);
  result = a2;
  if ( v10 )
  {
    *a2 |= 0x1000u;
  }
  return result;
}
