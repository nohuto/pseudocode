/*
 * XREFs of ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 * Callers:
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmInvalidateCurrentRegions@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StLazyWorkMgrQueueWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@W4_ST_LAZY_WORK_TYPE@1@KK@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCurrentRegionSet(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 *v4; // r13
  unsigned __int64 v5; // rbp
  __int64 v6; // rsi
  unsigned int v7; // r14d
  unsigned __int64 v9; // r15
  unsigned int v10; // edi
  __int64 v11; // r12
  __int16 v12; // cx
  unsigned int v13; // ecx
  __int64 v15; // r14
  __int64 v16; // rax

  v4 = (__int64 *)(a1 + 1368);
  v5 = (unsigned int)a3;
  v6 = 2 * (a2 + 89LL);
  v7 = -1;
  v9 = *(unsigned int *)(a1 + 16 * (a2 + 89LL));
  if ( (_DWORD)a3 == -1 )
  {
    v10 = 0;
    v11 = 0LL;
  }
  else
  {
    v15 = *v4;
    v16 = ST_STORE<SM_TRAITS>::StMapAndLockRegion(a1, a3, a2, 0LL);
    v10 = 0;
    v11 = v16;
    if ( !v16 )
    {
      return (unsigned int)-1073741782;
    }
    if ( v16 == -1 )
    {
      return (unsigned int)-1073741267;
    }
    v7 = *(_WORD *)(v15 + 2 * v5) & 0x1FFF;
    if ( v7 )
    {
      ST_STORE<SM_TRAITS>::StCompactRegions(a1, v16, v5, v16, v5, 0);
    }
  }
  *(_DWORD *)(a1 + 8 * v6) = -1;
  if ( (_DWORD)v5 != (_DWORD)v9 && (_DWORD)v9 != -1 )
  {
    ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v9, a3, a4);
    v12 = *(_WORD *)(*v4 + 2 * v9);
    if ( (v12 & 0x1FFF) != 0 )
    {
      v13 = v12 & 0x1FFF;
      if ( v13 < (unsigned int)(*(_DWORD *)(a1 + 800) + 1) >> 1 && v13 )
      {
        *(_BYTE *)((v9 >> 3) + *(_QWORD *)(a1 + 1400)) &= ~(1 << (v9 & 7));
        ++*(_DWORD *)(a1 + 1408);
      }
    }
    else
    {
      ST_STORE<SM_TRAITS>::StReleaseRegion(a1, v9);
    }
  }
  if ( (_DWORD)v5 != -1 )
  {
    if ( v7 && v7 < (unsigned int)(*(_DWORD *)(a1 + 800) + 1) >> 1 )
    {
      --*(_DWORD *)(a1 + 1408);
      *(_BYTE *)((v5 >> 3) + *(_QWORD *)(a1 + 1400)) |= 1 << (v5 & 7);
    }
    ST_STORE<SM_TRAITS>::StLazyWorkMgrQueueWork(*(_QWORD *)(a1 + 2064), 2, 0x1388u, 0xFFFFFFFE);
  }
  *(_DWORD *)(a1 + 8 * v6) = v5;
  *(_DWORD *)(a1 + 8 * v6 + 4) = v7;
  *(_QWORD *)(a1 + 8 * v6 + 8) = v11;
  return v10;
}
