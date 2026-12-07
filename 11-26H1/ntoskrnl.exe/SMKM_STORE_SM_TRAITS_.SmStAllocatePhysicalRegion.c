/*
 * XREFs of ?SmStAllocatePhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@K@Z
 * Callers:
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 * Callees:
 *     MmAllocatePagesForMdlEx
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStAllocatePhysicalRegion(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  unsigned int v4; // ecx
  __int64 v5; // rbp
  PMDL PagesForMdl; // rcx

  v2 = *(_QWORD *)(a1 + 2648);
  v4 = *(_DWORD *)(a1 + 2640);
  v5 = a2;
  if ( (_WORD)v4
    || (PagesForMdl = MmAllocatePagesForMdlEx(
                        0LL,
                        (PHYSICAL_ADDRESS)-1LL,
                        (PHYSICAL_ADDRESS)0x10000LL,
                        v4,
                        MmCached,
                        0x4Du)) == 0LL )
  {
    PagesForMdl = MmAllocatePagesForMdlEx(
                    0LL,
                    (PHYSICAL_ADDRESS)-1LL,
                    0LL,
                    *(unsigned int *)(a1 + 2640),
                    MmCached,
                    0xDu);
    if ( !PagesForMdl )
    {
      return 3221225626LL;
    }
  }
  *(_QWORD *)(v2 + 8 * v5) = PagesForMdl;
  return 0LL;
}
