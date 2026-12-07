/*
 * XREFs of ?DpiDdiReadVirtualFunctionConfig@@YAJPEAX0GKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiReadVirtualFunctionConfig
 */

__int64 __fastcall DpiDdiReadVirtualFunctionConfig(
        _DWORD *a1,
        __int64 a2,
        unsigned __int16 a3,
        int a4,
        unsigned int a5)
{
  int VirtualGpuType; // r14d
  unsigned int VirtualFunctionConfig; // ebx
  void *v11; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v12[16]; // [rsp+38h] [rbp-60h] BYREF
  void *v13; // [rsp+48h] [rbp-50h]
  int v14; // [rsp+58h] [rbp-40h]

  v11 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v11);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v12, (__int64)v11, 0LL, 1, 0, 0);
  VirtualFunctionConfig = v14;
  if ( v14 >= 0 )
  {
    VirtualFunctionConfig = DxgkDdiReadVirtualFunctionConfig(v13, VirtualGpuType, a2, a3, a4, a5);
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v12);
  return VirtualFunctionConfig;
}
