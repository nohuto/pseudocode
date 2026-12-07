/*
 * XREFs of DxgkDdiGetResourceForBar
 * Callers:
 *     ?DpiDdiGetResourceForBar@@YAJPEAXGGPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@@Z
 *     DpiIovGetBackingResource
 * Callees:
 *     ?GetResourceForBar@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_GETRESOURCEFORBAR@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 */

__int64 __fastcall DxgkDdiGetResourceForBar(_QWORD *a1, int a2, unsigned __int16 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 v6; // rcx
  int v7; // esi
  int v8; // ebp
  unsigned int ResourceForBar; // ebx
  int v11; // [rsp+28h] [rbp-50h]
  int v12; // [rsp+30h] [rbp-48h]
  unsigned int v13[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h]

  v6 = a1[405];
  v7 = a3;
  v8 = a4;
  v13[0] = a3;
  v13[1] = a4;
  v14 = a5;
  ResourceForBar = ADAPTER_RENDER::GetResourceForBar(v6, a2, v13);
  if ( bTracingEnabled )
  {
    v12 = v8;
    v11 = v7;
    VgpuTrace(1LL, ResourceForBar, a1, L"DxgkDdiGetResourceForBar", (wchar_t *)L"%d %d", v11, v12);
  }
  return ResourceForBar;
}
