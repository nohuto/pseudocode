/*
 * XREFs of SmmMapLockedPagesToIommu
 * Callers:
 *     ?SmmLockPagedObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@@Z
 * Callees:
 *     ??0SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@PEAUSYSMM_IOMMU@@@Z
 *     ??1SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@XZ
 *     ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmMapPagesToIommu@@YAJPEAUSYSMM_IOMMU@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 */

__int64 __fastcall SmmMapLockedPagesToIommu(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 LogicalAddress; // rax
  unsigned __int8 v9; // dl
  unsigned int v10; // ebx
  _BYTE v12[56]; // [rsp+40h] [rbp-38h] BYREF

  SYSMM_AUTO_DOMAIN_LOCK_SHARED::SYSMM_AUTO_DOMAIN_LOCK_SHARED(
    (SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v12,
    (struct SYSMM_IOMMU *)(a1 + 64));
  if ( *(_DWORD *)(a1 + 104) )
  {
    v10 = 0;
  }
  else
  {
    LogicalAddress = SmmGetLogicalAddress(*(const struct SYSMM_LOGICAL_BLOCK **)(a3 + 24));
    v9 = 1;
    if ( (*(_DWORD *)(a2 + 44) & 0x200) == 0 )
    {
      v9 = (dword_14016B780 & 4) != 0;
    }
    v10 = SmmMapPagesToIommu(
            a1 + 64,
            LogicalAddress,
            a4 + 48,
            (unsigned __int64)*(unsigned int *)(a4 + 40) >> 12,
            v9,
            0,
            a2);
  }
  SYSMM_AUTO_DOMAIN_LOCK_SHARED::~SYSMM_AUTO_DOMAIN_LOCK_SHARED((SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v12);
  return v10;
}
