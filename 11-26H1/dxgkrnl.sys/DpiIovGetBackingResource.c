/*
 * XREFs of DpiIovGetBackingResource
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     ?GetBackingResource@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_GETBACKINGRESOURCE@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkDdiGetResourceForBar
 *     DxgkDdiQueryVirtualFunctionIndexByLuid
 */

__int64 __fastcall DpiIovGetBackingResource(_DWORD *a1, struct _LUID a2, unsigned __int16 a3, __int64 a4, void *a5)
{
  _QWORD *v5; // r14
  int VirtualGpuType; // r15d
  int ResourceForBar; // ebx
  _QWORD *v10; // rsi
  _QWORD *v11; // rax
  int BackingResource; // eax
  __int64 v14; // [rsp+30h] [rbp-39h]
  int v15; // [rsp+38h] [rbp-31h]
  unsigned int v16; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 v17; // [rsp+4Ch] [rbp-1Dh]
  __int16 v18; // [rsp+4Eh] [rbp-1Bh]
  __int64 v19; // [rsp+50h] [rbp-19h]
  __int64 v20; // [rsp+58h] [rbp-11h]
  _BYTE v21[8]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v22; // [rsp+68h] [rbp-1h]
  void *v23; // [rsp+70h] [rbp+7h]
  int v24; // [rsp+80h] [rbp+17h]
  struct _LUID v25; // [rsp+D0h] [rbp+67h] BYREF

  v25 = a2;
  v5 = a5;
  *(_OWORD *)a4 = 0LL;
  *(_DWORD *)(a4 + 16) = 0;
  *v5 = 0LL;
  a5 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &a5);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v21, (__int64)a5, 0LL, 1, 0, 0);
  ResourceForBar = v24;
  if ( v24 < 0 )
  {
    goto LABEL_12;
  }
  v10 = v23;
  LOWORD(a5) = 0;
  ResourceForBar = DxgkDdiQueryVirtualFunctionIndexByLuid(v23, VirtualGpuType, &v25, &a5);
  if ( ResourceForBar < 0 )
  {
    goto LABEL_12;
  }
  v11 = (_QWORD *)(v22 + 5384);
  if ( *(_BYTE *)(v22 + 2716) )
  {
    if ( !*v11 )
    {
      ResourceForBar = DxgkDdiGetResourceForBar(v10, VirtualGpuType, (unsigned __int16)a5, a3, a4);
      if ( ResourceForBar >= 0 )
      {
        *v5 = *(_QWORD *)(a4 + 4);
        *(_OWORD *)a4 = 0LL;
        *(_DWORD *)(a4 + 16) = 0;
      }
      goto LABEL_12;
    }
  }
  else if ( !*v11 )
  {
    goto LABEL_12;
  }
  v17 = a3;
  v18 = 0;
  v20 = 0LL;
  v16 = (unsigned __int16)a5;
  v19 = a4;
  BackingResource = ADAPTER_RENDER::GetBackingResource(v10[405], VirtualGpuType, &v16);
  ResourceForBar = BackingResource;
  if ( bTracingEnabled )
  {
    v15 = v17;
    LODWORD(v14) = v16;
    VgpuTrace(1LL, BackingResource, v10, L"DxgkDdiGetBackingResource", (wchar_t *)L"%d %d", v14, v15);
  }
  if ( ResourceForBar >= 0 )
  {
    *v5 = v20;
  }
LABEL_12:
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v21);
  return (unsigned int)ResourceForBar;
}
