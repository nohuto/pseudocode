/*
 * XREFs of ?DpiDdiSetVirtualFunctionPowerState@@YAJPEAXGW4_DEVICE_POWER_STATE@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiSetVirtualFunctionPowerState
 */

__int64 __fastcall DpiDdiSetVirtualFunctionPowerState(
        _DWORD *a1,
        unsigned __int16 a2,
        signed int a3,
        unsigned __int8 a4)
{
  int VirtualGpuType; // r14d
  unsigned int v8; // ebx
  void *v10; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-60h] BYREF
  void *v12; // [rsp+48h] [rbp-50h]
  int v13; // [rsp+58h] [rbp-40h]

  v10 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v10);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v11, (__int64)v10, 0LL, 1, 0, 0);
  v8 = v13;
  if ( v13 >= 0 )
  {
    v8 = DxgkDdiSetVirtualFunctionPowerState(v12, VirtualGpuType, a2, a3, a4);
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v11);
  return v8;
}
