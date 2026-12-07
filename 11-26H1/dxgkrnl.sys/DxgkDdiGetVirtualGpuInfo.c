/*
 * XREFs of DxgkDdiGetVirtualGpuInfo
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOEXPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetVirtualGpuInfo@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_GETVIRTUALGPUINFO@@PEAU_LUID@@PEAU_GUID@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     __security_check_cookie
 *     DpiGetGpuVirtualizationLock
 */

__int64 __fastcall DxgkDdiGetVirtualGpuInfo(__int64 *a1, int a2, int *a3, _QWORD *a4, _OWORD *a5)
{
  int v9; // r8d
  unsigned int VirtualGpuInfo; // ebx
  int v12; // [rsp+28h] [rbp-F0h]
  PULONG_PTR v13[2]; // [rsp+30h] [rbp-E8h] BYREF
  int v14; // [rsp+40h] [rbp-D8h]
  _BYTE v15[144]; // [rsp+50h] [rbp-C8h] BYREF

  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v15, (struct DXGADAPTER *const)a1, 0LL);
  v13[1] = (PULONG_PTR)DpiGetGpuVirtualizationLock(a1[27]);
  v14 = v9;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)a1) )
  {
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v15, 0LL) < 0 )
    {
      VirtualGpuInfo = -1073741130;
      goto LABEL_7;
    }
    DXGAUTOEXPUSHLOCK::AcquireExclusive(v13);
  }
  VirtualGpuInfo = ADAPTER_RENDER::GetVirtualGpuInfo(a1[405], a2, (__int64)a3, a4, a5);
  if ( bTracingEnabled )
  {
    v12 = *a3;
    VgpuTrace(1LL, VirtualGpuInfo, a1, L"DxgkDdiGetVirtualGpuInfo", (wchar_t *)L"%d", v12);
  }
LABEL_7:
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v13);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v15);
  return VirtualGpuInfo;
}
