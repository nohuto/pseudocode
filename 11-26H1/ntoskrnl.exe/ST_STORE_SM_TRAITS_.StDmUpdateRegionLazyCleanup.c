/*
 * XREFs of ?StDmUpdateRegionLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KK@Z
 * Callers:
 *     ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ?StDmLazyWorkItemQueue@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 */

int __fastcall ST_STORE<SM_TRAITS>::StDmUpdateRegionLazyCleanup(__int64 a1, unsigned int a2, int a3)
{
  const signed __int64 *v3; // r9
  unsigned __int64 v4; // rcx
  int result; // eax

  v3 = *(const signed __int64 **)(a1 + 840);
  if ( a3 )
  {
    if ( _bittest64(v3, a2) )
    {
      _InterlockedAnd((volatile signed __int32 *)v3 + ((unsigned __int64)a2 >> 5), ~(1 << a2));
      return ST_STORE<SM_TRAITS>::StDmLazyWorkItemQueue(a1, a1 + 856);
    }
  }
  else
  {
    v4 = (unsigned __int64)a2 >> 3;
    result = *((char *)v3 + v4) | (1 << (a2 & 7));
    *((_BYTE *)v3 + v4) = result;
  }
  return result;
}
