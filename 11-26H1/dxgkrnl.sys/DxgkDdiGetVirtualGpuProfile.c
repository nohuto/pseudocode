/*
 * XREFs of DxgkDdiGetVirtualGpuProfile
 * Callers:
 *     DpiFdoDispatchIoctl
 *     DpiIovGetVirtualizationFlags
 * Callees:
 *     ?GetVirtualGpuProfile@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_GETVIRTUALGPUPROFILE@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiGetVirtualGpuProfile(ADAPTER_RENDER **a1, int a2, unsigned int *a3)
{
  unsigned __int64 v5; // rdi
  __int64 VirtualGpuProfile; // rsi
  int v8; // [rsp+28h] [rbp-50h]

  v5 = 0LL;
  VirtualGpuProfile = (int)ADAPTER_RENDER::GetVirtualGpuProfile(a1[405], a2, (__int64)a3);
  if ( bTracingEnabled )
  {
    v8 = *a3;
    VgpuTrace(1LL, VirtualGpuProfile, a1, L"DxgkDdiGetVirtualGpuProfile", (wchar_t *)L"%d", v8);
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      131074LL,
      0xFFFFFFFFLL,
      L"The GPU driver reported the profile for %1 partitions, with %2 virtualization flags and status %3",
      *a3,
      a3[1],
      VirtualGpuProfile,
      0LL,
      0LL);
    do
    {
      DxgkLogInternalTriageEvent(
        (__int64)a1,
        131074LL,
        0xFFFFFFFFLL,
        L"The vGPU profile for capability %1 has min %2, max %3, optimal %4, and available %5 assignable slice units",
        v5,
        *(_QWORD *)&a3[10 * v5 + 6],
        *(_QWORD *)&a3[10 * v5 + 8],
        *(_QWORD *)&a3[10 * v5 + 10],
        *(_QWORD *)&a3[10 * v5 + 4]);
      ++v5;
    }
    while ( v5 < 4 );
  }
  return (unsigned int)VirtualGpuProfile;
}
