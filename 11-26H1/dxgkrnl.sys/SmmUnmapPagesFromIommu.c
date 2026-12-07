/*
 * XREFs of ?SmmUnmapPagesFromIommu@@YAXPEAUSYSMM_IOMMU@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 * Callers:
 *     ?SysMmUnmapPagesFromIommu@@YAXPEAUSYSMM_ADAPTER@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 *     SmmUnmapLockedPagesFromIommu
 *     SmmUnmapNonPagedObjectFromIommu
 *     SmmUnmapPagedObjectFromIommu
 * Callees:
 *     ??0SYSMM_LOG_ENTRY_MAPPING@@QEAA@_KPEB_K00_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBXJ@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     SmmUnmapPagesFromIommuInternal
 */

int __fastcall SmmUnmapPagesFromIommu(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6, __int64 a7)
{
  __int64 v11; // rax

  v11 = operator new(32, (struct DXGK_LOG *)(a1 + 192), 1u, 8 * dword_14016B790);
  if ( v11 )
  {
    SYSMM_LOG_ENTRY_MAPPING::SYSMM_LOG_ENTRY_MAPPING(v11, a2, a3, 0LL, a4, a5, a6, a7, 0);
  }
  return SmmUnmapPagesFromIommuInternal(a1, a2, a3, a4, a5);
}
