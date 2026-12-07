/*
 * XREFs of ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 * Callers:
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 * Callees:
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 */

void __fastcall ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  __int64 v9; // rcx
  int v10; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+20h] [rbp-18h]
  unsigned int v12; // [rsp+28h] [rbp-10h]

  v5 = a2;
  v6 = *(_QWORD *)(a1 + 792);
  if ( (*(_BYTE *)(v6 + 2469) & 4) != 0 )
  {
    SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v6, a2, a3, a4, v10, 1u);
  }
  else
  {
    SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(v6, a2, a3, (__int64)a4, v10, 1);
  }
  v9 = *(_QWORD *)(a1 + 792);
  v12 = (*(_WORD *)(*(_QWORD *)(a1 + 1368) + 2 * v5) & 0xE1FF | 0x800u) >> 9;
  if ( (*(_BYTE *)(v9 + 2469) & 4) != 0 )
  {
    SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v9, v5, v7, v8, v11, v12);
  }
  else
  {
    SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(v9, v5, v7, (__int64)v8, v11, v12);
  }
}
