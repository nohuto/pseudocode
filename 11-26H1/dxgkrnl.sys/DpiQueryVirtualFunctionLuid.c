/*
 * XREFs of ?DpiQueryVirtualFunctionLuid@@YAJPEAXGPEAU_LUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiQueryVirtualFunctionLuid
 */

__int64 __fastcall DpiQueryVirtualFunctionLuid(_DWORD *a1, unsigned __int16 a2, struct _LUID *a3)
{
  unsigned int v3; // esi
  int VirtualGpuType; // ebp
  unsigned int VirtualFunctionLuid; // ebx
  _BYTE v8[16]; // [rsp+30h] [rbp-58h] BYREF
  void *v9; // [rsp+40h] [rbp-48h]
  int v10; // [rsp+50h] [rbp-38h]
  void *v11; // [rsp+A8h] [rbp+20h] BYREF

  v3 = a2;
  v11 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v11);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v8, (__int64)v11, 0LL, 1, 0, 0);
  VirtualFunctionLuid = v10;
  if ( v10 >= 0 )
  {
    VirtualFunctionLuid = DxgkDdiQueryVirtualFunctionLuid(v9, VirtualGpuType, v3, (__int64)a3);
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v8);
  return VirtualFunctionLuid;
}
