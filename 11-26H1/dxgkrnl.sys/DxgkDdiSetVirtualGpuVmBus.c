/*
 * XREFs of DxgkDdiSetVirtualGpuVmBus
 * Callers:
 *     ?DpiSetPartitionFlexIovVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 *     ?DpiSetPartitionVmbus@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAXK@Z
 * Callees:
 *     ?SetVirtualGpuVmBus@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@PEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiSetVirtualGpuVmBus(_QWORD *a1, int a2, struct _LUID *a3, unsigned int *a4)
{
  __int64 v6; // rbx
  int v8; // [rsp+28h] [rbp-30h]

  v6 = (int)ADAPTER_RENDER::SetVirtualGpuVmBus(a1[405], a2, a3, (__int64)a4);
  if ( bTracingEnabled )
  {
    v8 = *a4;
    VgpuTrace(1LL, v6, a1, L"DxgkDdiSetVirtualGpuVmBus", (wchar_t *)L"%d", v8);
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      196613LL,
      *a4,
      L"VM initialization is configuring assignment of vGPU, returning %1",
      v6,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v6;
}
