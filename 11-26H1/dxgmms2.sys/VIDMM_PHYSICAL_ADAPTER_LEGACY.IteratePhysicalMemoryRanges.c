/*
 * XREFs of ?IteratePhysicalMemoryRanges@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@P6AJPEAUVIDMM_PHYSICAL_ADAPTER@@0PEBUVIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC@@PEAX@Z3III@Z
 * Callers:
 *     <none>
 * Callees:
 *     IteratePhysicalMemoryRanges
 */

__int64 __fastcall VIDMM_PHYSICAL_ADAPTER_LEGACY::IteratePhysicalMemoryRanges(
        VIDMM_PHYSICAL_ADAPTER_LEGACY *this,
        struct VIDMM_PHYSICAL_ALLOC *a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64 *, __int64),
        __int64 a4,
        char a5)
{
  return IteratePhysicalMemoryRanges((__int64)this, (__int64)a2, a3, a4, a5);
}
