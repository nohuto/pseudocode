/*
 * XREFs of ?SysMmUnmapContiguousRangeFromIommu@@YAXPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@PEAUSYSMM_IOMMU@@@Z
 *     ??1SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@XZ
 *     SmmUnmapContiguousRangeFromIommu
 */

void __fastcall SysMmUnmapContiguousRangeFromIommu(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        char a5,
        char a6,
        __int64 a7)
{
  __int64 v7; // rdi
  __int64 v9; // rbx
  unsigned __int8 v11; // cl
  _BYTE v12[56]; // [rsp+40h] [rbp-38h] BYREF

  v7 = a1 + 64;
  v9 = a3 >> 12;
  SYSMM_AUTO_DOMAIN_LOCK_SHARED::SYSMM_AUTO_DOMAIN_LOCK_SHARED(
    (SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v12,
    (struct SYSMM_IOMMU *)(a1 + 64));
  v11 = 1;
  if ( !a5 )
  {
    v11 = (dword_14016B780 & 4) != 0;
  }
  SmmUnmapContiguousRangeFromIommu(v7, a2, v9, a4, v11, a6, a7);
  SYSMM_AUTO_DOMAIN_LOCK_SHARED::~SYSMM_AUTO_DOMAIN_LOCK_SHARED((SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v12);
}
