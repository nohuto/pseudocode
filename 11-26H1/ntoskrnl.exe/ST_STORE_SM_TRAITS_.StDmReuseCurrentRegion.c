/*
 * XREFs of ?StDmReuseCurrentRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_CURRENT_REGION@1@@Z
 * Callers:
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmReuseCurrentRegion(__int64 a1, unsigned int *a2)
{
  __int64 v3; // r8
  __int64 v4; // r10
  int v5; // ecx
  unsigned int v6; // ebx
  __int64 result; // rax

  v3 = *a2;
  v4 = a1;
  if ( (*(_DWORD *)(a1 + 776) & 0x20000) != 0 && SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 792), v3) )
  {
    return 3221225599LL;
  }
  v5 = *(_DWORD *)(v4 + 808);
  v6 = *(_WORD *)(*(_QWORD *)(v4 + 1368) + 2 * v3) & 0x1FFF;
  if ( v6 >= (unsigned int)(3 * v5) >> 2 || v6 >= v5 - *(_DWORD *)(v4 + 812) + 1 )
  {
    return 3221225599LL;
  }
  result = ST_STORE<SM_TRAITS>::StCompactRegions(v4, *((_QWORD *)a2 + 1), v3, *((_QWORD *)a2 + 1), v3, 0);
  if ( (int)result >= 0 )
  {
    a2[1] = v6;
  }
  return result;
}
