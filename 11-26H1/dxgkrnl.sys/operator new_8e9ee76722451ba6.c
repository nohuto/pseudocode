/*
 * XREFs of ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 * Callers:
 *     ?SmmMapPagesToIommu@@YAJPEAUSYSMM_IOMMU@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 *     ?SmmUnmapPagesFromIommu@@YAXPEAUSYSMM_IOMMU@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 *     ?SysMmDisableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 *     SmmAssignDomain
 *     SmmMapContiguousRangeToIommu
 *     SmmUnmapContiguousRangeFromIommu
 * Callees:
 *     ?AllocateLogEntry@DXGK_LOG@@AEAAPEAUDXGK_LOG_ENTRY@@II@Z
 */

__int64 __fastcall operator new(int a1, struct DXGK_LOG *a2, unsigned int a3, int a4)
{
  __int64 v4; // rax
  LARGE_INTEGER *LogEntry; // rax

  if ( !*(_QWORD *)a2 )
  {
    return 0LL;
  }
  v4 = *((_QWORD *)a2 + 3);
  if ( !_bittest64(&v4, a3) )
  {
    return 0LL;
  }
  LogEntry = DXGK_LOG::AllocateLogEntry(a2, a3, a1 + a4 + 24);
  return (unsigned __int64)&LogEntry[3] & -(__int64)(LogEntry != 0LL);
}
