/*
 * XREFs of ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 * Callers:
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmPageRecordRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@@Z
 *     ?StDmpUpdateRegionState@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KJK@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 * Callees:
 *     ?SmStReleaseVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@KK@Z
 *     ?StDmUpdateRegionLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KK@Z
 *     ExFreePoolWithTag
 *     MiFreePagesFromMdl
 *     SmEtwLogRegionOp
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StReleaseRegion(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  unsigned __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rdi
  void *v8; // rbx
  int v9; // [rsp+20h] [rbp-48h]

  v2 = *(_QWORD *)(a1 + 792);
  v3 = a2;
  if ( (*(_BYTE *)(v2 + 2469) & 4) != 0 )
  {
    if ( (unsigned int)SMKM_STORE<SM_TRAITS>::SmStReleaseVirtualRegion(v2, a2, 0) == -1073741650 )
    {
      ST_STORE<SM_TRAITS>::StDmUpdateRegionLazyCleanup(a1, v3, 1);
    }
  }
  else
  {
    v7 = *(_QWORD *)(v2 + 2648);
    v8 = (void *)(*(_QWORD *)(v7 + 8LL * a2) & 0xFFFFFFFFFFFFFFF8uLL);
    MiFreePagesFromMdl((ULONG_PTR)v8, 0, 0, 0LL);
    ExFreePoolWithTag(v8, 0);
    *(_QWORD *)(v7 + 8 * v3) = 0LL;
  }
  if ( ((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x10) != 0)) != 0 )
  {
    SmEtwLogRegionOp(
      (REGHANDLE *)((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x10) != 0)),
      5u,
      a1,
      v3,
      v9,
      *(_BYTE *)(*(_QWORD *)(a1 + 1368) + 2 * v3));
  }
  if ( (unsigned int)v3 < *(_DWORD *)(a1 + 1412) )
  {
    *(_DWORD *)(a1 + 1412) = v3;
  }
  v5 = (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(a1 + 1368) + 2 * v3) >> 13;
  --*(_DWORD *)(a1 + 8 * v5 + 1992);
  result = *(_QWORD *)(a1 + 1368);
  *(_WORD *)(result + 2 * v3) &= 0x1FFFu;
  return result;
}
