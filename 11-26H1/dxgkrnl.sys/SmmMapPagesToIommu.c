/*
 * XREFs of ?SmmMapPagesToIommu@@YAJPEAUSYSMM_IOMMU@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 * Callers:
 *     ?SysMmMapPagesToIommu@@YAJPEAUSYSMM_ADAPTER@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 *     SmmMapLockedPagesToIommu
 *     SmmMapNonPagedObjectToIommu
 *     SmmMapPagedObjectToIommu
 * Callees:
 *     ??0SYSMM_LOG_ENTRY_MAPPING@@QEAA@_KPEB_K00_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBXJ@Z
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 *     SmmMapPagesToIommuInternal
 */

__int64 __fastcall SmmMapPagesToIommu(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        __int64 a7)
{
  int v7; // esi
  unsigned int v11; // edi
  __int64 v12; // rax

  v7 = a4;
  v11 = SmmMapPagesToIommuInternal(a1, a2, a3, a4, a5);
  v12 = operator new(32, (struct DXGK_LOG *)(a1 + 192), 0, 8 * dword_14016B790);
  if ( v12 )
  {
    SYSMM_LOG_ENTRY_MAPPING::SYSMM_LOG_ENTRY_MAPPING(v12, a2, a3, 0LL, v7, a5, a6, a7, v11);
  }
  return v11;
}
