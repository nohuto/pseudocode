/*
 * XREFs of ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 * Callers:
 *     ?InvalidateAllVirtualAddress@VIDMM_SEGMENT@@QEAAXXZ
 *     ?PurgeCpuVisibleAllocations@VIDMM_MEMORY_SEGMENT@@QEAAXUVIDMM_PURGE_FLAGS@@PEA_K@Z
 *     ?SuspendCpuAccess@VIDMM_SEGMENT@@QEAAJXZ
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEAU_MDL@@_N@Z
 *     ?TransferToSegment@VIDMM_PARTITION_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@1@Z
 *     ?TransferToSystem@VIDMM_PARTITION_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_NPEAUVIDMM_LOCAL_ALLOC@@@Z
 *     DiscardCpuHostApertureRange
 *     MapInCpuHostAperture
 *     MapInCpuHostAperture_New
 *     MapInCpuVisibleSegment
 *     MapInCpuVisibleSegment_New
 * Callees:
 *     ?VidMmRotateLegacyAllocation_New@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@P6AJPEAU_MDL@@3PEAX@ZPEAUVIDMM_ROTATE_COPY_CONTEXT@@TVIDMM_ROTATE_FLAGS@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VidMmRotateLegacyAllocation(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  __int64 result; // rax
  __int64 v10; // rcx

  if ( g_Feature_IntelligentCarveout )
  {
    return VidMmRotateLegacyAllocation_New(a1, a2, a3, a5, a6, a7);
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64, _QWORD, __int64, __int64, int))(**(_QWORD **)(*a2 + 232LL) + 48LL))(
             *(_QWORD *)(*a2 + 232LL),
             a1,
             *(_QWORD *)(*a2 + 240LL),
             a3,
             a4,
             a2[2],
             a5,
             a6,
             a7);
  if ( (int)result >= 0 )
  {
    v10 = a2[9];
    if ( !v10 )
    {
      v10 = a2[17];
    }
    if ( a3 <= 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 312));
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)(v10 + 312));
    }
  }
  return result;
}
