/*
 * XREFs of ReleaseResidentSystemAddressInCpuHostAperture
 * Callers:
 *     ?ReleaseResidentSystemAddress@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEBAXPEAUVIDMM_PHYSICAL_ALLOC@@PEAXPEAUVIDMM_SYSTEM_ADDRESS_CONTEXT@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall ReleaseResidentSystemAddressInCpuHostAperture(VIDMM_CPU_HOST_APERTURE *this, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  PVOID v7; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax

  VIDMM_CPU_HOST_APERTURE::UnmapRange(this, *(struct VIDMM_CPU_HOST_APERTURE_RANGE ****)(a3 + 8));
  VIDMM_CPU_HOST_APERTURE::ReleaseRange(this, *(struct VIDMM_CPU_HOST_APERTURE_RANGE **)(a3 + 8), v6);
  v7 = *(PVOID *)a3;
  *(_QWORD *)(a3 + 8) = 0LL;
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
  (*((void (__fastcall **)(__int64, PVOID))VirtualMemoryInterface + 6))(a2, v7);
  ExFreePoolWithTag(*(PVOID *)a3, 0);
  *(_QWORD *)a3 = 0LL;
}
