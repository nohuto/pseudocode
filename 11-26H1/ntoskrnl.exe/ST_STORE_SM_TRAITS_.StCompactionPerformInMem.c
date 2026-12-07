/*
 * XREFs of ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 * Callers:
 *     ?StCompactionWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 *     ?StCompactionFindEmptiest@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAPEAT_ST_REGION_STATE@1@KKK@Z
 *     ?StCompactionPickPriority@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAPEAT_ST_REGION_STATE@1@K1K@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StCompactionPerformInMem(__int64 a1, int a2, int a3)
{
  unsigned int v6; // r9d
  int v7; // r8d
  unsigned int Emptiest; // eax
  unsigned int v9; // r13d
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rbp
  int v15; // ebx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  unsigned int i; // r12d
  _WORD *v19; // r13
  __int64 v20; // rax
  __int64 v21; // r8
  struct _KLOCK_ENTRIES *v22; // r9
  unsigned int v25; // [rsp+34h] [rbp-174h]
  _OWORD v26[2]; // [rsp+38h] [rbp-170h] BYREF
  unsigned __int16 *v27[32]; // [rsp+60h] [rbp-148h] BYREF

  memset_0(v27, 0, sizeof(v27));
  v6 = *(_DWORD *)(a1 + 808) - *(_DWORD *)(a1 + 812) + 1;
  memset(v26, 0, sizeof(v26));
  Emptiest = ST_STORE<SM_TRAITS>::StCompactionFindEmptiest(a1, (char *)v27, v7, v6, a3);
  v9 = ST_STORE<SM_TRAITS>::StCompactionPickPriority(a1, v27, Emptiest, v26);
  v10 = (__int64)(*(_QWORD *)&v26[0] - *(_QWORD *)(a1 + 1368)) >> 1;
  v25 = v9;
  if ( (*(_DWORD *)(a1 + 776) & 0x20000) != 0 && SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 792), v10) )
  {
    return (unsigned int)-1073740024;
  }
  v11 = ST_STORE<SM_TRAITS>::StMapAndLockRegion(a1, v10, 0, 32LL);
  v12 = v11;
  if ( !v11 )
  {
    return (unsigned int)-1073741739;
  }
  if ( v11 == -1 )
  {
    return (unsigned int)-1073740024;
  }
  else
  {
    v13 = 0LL;
    LODWORD(v14) = -1;
    v15 = ST_STORE<SM_TRAITS>::StCompactRegions(a1, v11, v10, v11, v10, a2);
    if ( v15 < 0 )
    {
      goto LABEL_21;
    }
    for ( i = 1; ; ++i )
    {
      if ( i >= v9 )
      {
        v15 = 0;
LABEL_19:
        v13 = 0LL;
        goto LABEL_20;
      }
      v19 = (_WORD *)*((_QWORD *)v26 + i);
      v14 = ((__int64)v19 - *(_QWORD *)(a1 + 1368)) >> 1;
      if ( _bittest((const signed __int32 *)(a1 + 776), 0x11u)
        && SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 792), v14) )
      {
LABEL_27:
        v15 = -1073740024;
        goto LABEL_19;
      }
      v20 = ST_STORE<SM_TRAITS>::StMapAndLockRegion(a1, v14, 0, 32LL);
      v13 = v20;
      if ( !v20 )
      {
        break;
      }
      if ( v20 == -1 )
      {
        goto LABEL_27;
      }
      if ( _bittest((const signed __int32 *)(a1 + 776), 0x11u)
        && SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 792), v10) )
      {
        v15 = -1073740024;
        goto LABEL_20;
      }
      v15 = ST_STORE<SM_TRAITS>::StCompactRegions(a1, v13, v14, v12, v10, a2);
      if ( (*v19 & 0x1FFF) != 0 )
      {
        ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v10, v21, v22);
        v12 = v13;
        LODWORD(v10) = v14;
      }
      else
      {
        ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v14, v21, v22);
        ST_STORE<SM_TRAITS>::StReleaseRegion(a1, v14);
      }
      v13 = 0LL;
      if ( v15 < 0 )
      {
        goto LABEL_20;
      }
      v9 = v25;
    }
    v15 = -1073741739;
LABEL_20:
    if ( v12 )
    {
LABEL_21:
      ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v10, v16, v17);
    }
    if ( v13 )
    {
      ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v14, v16, v17);
    }
  }
  return (unsigned int)v15;
}
