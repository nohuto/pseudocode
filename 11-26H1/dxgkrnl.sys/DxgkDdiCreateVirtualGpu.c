/*
 * XREFs of DxgkDdiCreateVirtualGpu
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?CreateVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiCreateVirtualGpu(
        _QWORD *a1,
        int a2,
        unsigned __int8 a3,
        char a4,
        char a5,
        unsigned int *a6,
        __int64 a7)
{
  __int64 VirtualGpu; // r14
  __int64 v11; // rax
  __int64 v12; // r10
  unsigned __int64 i; // rdi
  unsigned __int64 j; // rdi
  unsigned __int64 k; // rdi
  __int64 v17; // [rsp+28h] [rbp-60h]

  VirtualGpu = (int)ADAPTER_RENDER::CreateVirtualGpu(a1[405], a2, a6, a3, a4, a5, a7);
  if ( bTracingEnabled )
  {
    LODWORD(v17) = *a6;
    VgpuTrace(1LL, VirtualGpu, a1, L"DxgkDdiCreateVirtualGpu", (wchar_t *)L"%d", v17);
    v11 = a3 != 0;
    if ( a4 )
    {
      v11 = (a3 != 0) + 2LL;
    }
    v12 = v11 | 4;
    if ( !a5 )
    {
      v12 = v11;
    }
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      196608LL,
      *a6,
      L"Creating vGPU with VFLUID %1, having %2 segments and %3 engines, Flags: %5 returns %4",
      a6[30] | (unsigned __int64)((__int64)(int)a6[31] << 32),
      a6[32],
      a6[418],
      VirtualGpu,
      v12);
    for ( i = 0LL; i < 4; ++i )
    {
      DxgkLogInternalTriageEvent(
        (__int64)a1,
        196608LL,
        *a6,
        L"vGPU creation requested profile on capability %1 have min %2, max %3, and optimal %4",
        i,
        *(_QWORD *)&a6[6 * i + 2],
        *(_QWORD *)&a6[6 * i + 4],
        *(_QWORD *)&a6[6 * i + 6],
        0LL);
    }
    for ( j = 0LL; j < a6[418]; ++j )
    {
      DxgkLogInternalTriageEvent(
        (__int64)a1,
        196608LL,
        *a6,
        L"vGPU creation returns engine %1 with min %2 partition units and max %3 partition units",
        a6[3 * j + 421],
        a6[3 * j + 419],
        a6[3 * j + 420],
        0LL,
        0LL);
    }
    for ( k = 0LL; k < a6[32]; ++k )
    {
      DxgkLogInternalTriageEvent(
        (__int64)a1,
        196608LL,
        *a6,
        L"vGPU creation requests framebuffer on segment %1 with size %2, alignment %3, from offset %4 to %5",
        a6[12 * k + 34],
        *(_QWORD *)&a6[12 * k + 36],
        a6[12 * k + 38],
        *(_QWORD *)&a6[12 * k + 40],
        *(_QWORD *)&a6[12 * k + 42]);
    }
  }
  return (unsigned int)VirtualGpu;
}
