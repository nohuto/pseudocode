/*
 * XREFs of DxgkDdiGetVendorAndDevice
 * Callers:
 *     ?DpiDdiGetVendorAndDevice@@YAXPEAXGPEAG1@Z
 * Callees:
 *     ?GetVendorAndDevice@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_GETVENDORANDDEVICE@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 */

void __fastcall DxgkDdiGetVendorAndDevice(_QWORD *a1, int a2, unsigned __int16 a3, _WORD *a4, _WORD *a5)
{
  int v5; // esi
  __int64 v7; // rcx
  bool v9; // zf
  int v10; // ecx
  int v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+38h] [rbp-10h]
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+54h] [rbp+Ch]

  v5 = a3;
  v7 = a1[405];
  v15 = 0;
  v14 = a3;
  ADAPTER_RENDER::GetVendorAndDevice(v7, a2, &v14);
  v9 = bTracingEnabled == 0;
  v10 = HIWORD(v15);
  *a4 = v15;
  *a5 = v10;
  if ( !v9 )
  {
    v13 = v10;
    v12 = (unsigned __int16)*a4;
    v11 = v5;
    VgpuTrace(1LL, 0, a1, L"DxgkDdiGetVendorAndDevice", (wchar_t *)L"%d %d %d", v11, v12, v13);
  }
}
