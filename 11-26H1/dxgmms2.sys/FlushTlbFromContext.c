/*
 * XREFs of FlushTlbFromContext
 * Callers:
 *     ?MakeOneVirtualAddressRangeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_K1PEAPEAU2@PEA_N@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     CommitAllocationVaRange
 * Callees:
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 */

unsigned int __fastcall FlushTlbFromContext(CVirtualAddressAllocator *this, __int64 a2)
{
  unsigned int result; // eax
  unsigned int v5; // ebx

  for ( result = *(_DWORD *)a2; result; *(_DWORD *)a2 = result )
  {
    _BitScanForward(&v5, result);
    CVirtualAddressAllocator::FlushGpuVaTlb(this, v5, *(_QWORD *)(a2 + 8), *(_QWORD *)(a2 + 16));
    result = *(_DWORD *)a2 & ~(1 << v5);
  }
  return result;
}
