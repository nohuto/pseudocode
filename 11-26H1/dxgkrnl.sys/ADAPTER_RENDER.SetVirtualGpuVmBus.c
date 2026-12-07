/*
 * XREFs of ?SetVirtualGpuVmBus@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@PEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 * Callers:
 *     DxgkDdiSetVirtualGpuVmBus
 * Callees:
 *     ?FindVirtualGpuByLuid@ADAPTER_RENDER@@QEAAPEAUDXGK_VIRTUAL_GPU@@W4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::SetVirtualGpuVmBus(__int64 a1, int a2, struct _LUID *a3, __int64 a4)
{
  struct DXGK_VIRTUAL_GPU *VirtualGpuByLuid; // rax

  VirtualGpuByLuid = ADAPTER_RENDER::FindVirtualGpuByLuid(a1, a2, a3);
  if ( VirtualGpuByLuid )
  {
    return (*(__int64 (__fastcall **)(struct DXGK_VIRTUAL_GPU *, __int64))(*(_QWORD *)VirtualGpuByLuid + 24LL))(
             VirtualGpuByLuid,
             a4);
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 2286;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find vGPU by LUID", 2286LL, 0LL, 0LL, 0LL, 0LL);
  return 3221225485LL;
}
