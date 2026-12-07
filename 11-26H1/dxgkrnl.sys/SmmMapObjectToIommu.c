/*
 * XREFs of ?SmmMapObjectToIommu@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_IOMMU@@@Z
 * Callers:
 *     ?SmmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     SmmMapExistingMemoryToDomain
 * Callees:
 *     SmmMapNonPagedObjectToIommu
 *     SmmMapPagedObjectToIommu
 */

__int64 __fastcall SmmMapObjectToIommu(
        struct SYSMM_PHYSICAL_OBJECT *a1,
        struct SYSMM_ADAPTER_OBJECT *a2,
        struct SYSMM_IOMMU *a3)
{
  if ( (*((_DWORD *)a1 + 11) & 1) != 0 )
  {
    return SmmMapNonPagedObjectToIommu((__int64)a1, (__int64)a2, (__int64)a3);
  }
  else
  {
    return SmmMapPagedObjectToIommu((__int64)a1, (__int64)a2, (__int64)a3);
  }
}
