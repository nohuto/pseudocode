/*
 * XREFs of ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 * Callers:
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 * Callees:
 *     ?SmStAllocatePhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@K@Z
 *     ?SmStAllocateVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@K@Z
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 *     ?SmStMapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmUpdateRegionLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     KiQueryUnbiasedInterruptTime
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StMapAndLockRegion(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  int v4; // r14d
  __int64 v5; // rsi
  int v6; // r15d
  __int64 v7; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  struct _KLOCK_ENTRIES *v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v18; // rcx
  int VirtualRegion; // eax
  unsigned int v20; // [rsp+20h] [rbp-48h]
  int v21; // [rsp+20h] [rbp-48h]
  unsigned int v22; // [rsp+28h] [rbp-40h]

  v4 = 0;
  v5 = a2;
  v6 = a4;
  v7 = a3;
  if ( (*(_WORD *)(*(_QWORD *)(a1 + 1368) + 2LL * a2) & 0x1FFF) == 0 )
  {
    v18 = *(_QWORD *)(a1 + 792);
    if ( (*(_BYTE *)(v18 + 2469) & 4) != 0 )
    {
      VirtualRegion = SMKM_STORE<SM_TRAITS>::SmStAllocateVirtualRegion(v18, a2);
    }
    else
    {
      VirtualRegion = SMKM_STORE<SM_TRAITS>::SmStAllocatePhysicalRegion(v18, a2);
    }
    if ( VirtualRegion < 0 )
    {
      return 0LL;
    }
    v4 = 1;
    ++*(_DWORD *)(a1 + 8 * v7 + 1992);
    *(_WORD *)(*(_QWORD *)(a1 + 1368) + 2 * v5) = ((_WORD)v7 << 13) | *(_WORD *)(*(_QWORD *)(a1 + 1368) + 2 * v5) & 0x1FFF;
  }
  v9 = *(_QWORD *)(a1 + 792);
  v20 = v6 | ((*(_WORD *)(*(_QWORD *)(a1 + 1368) + 2 * v5) & 0xE01F | 0x200u) >> 5);
  if ( (*(_BYTE *)(v9 + 2469) & 4) != 0 )
  {
    v10 = SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(v9, v5, 0, a4, v20);
  }
  else
  {
    v10 = SMKM_STORE<SM_TRAITS>::SmStMapPhysicalRegion(v9, v5, 0, a4, v20);
  }
  v13 = v10;
  if ( !v10 )
  {
    goto LABEL_12;
  }
  if ( ((v10 - 1) & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
  {
    if ( v10 != 4 )
    {
      if ( (*(_DWORD *)(a1 + 776) & 0x20000) == 0 || !SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 792), v5) )
      {
        v16 = *(_QWORD *)(a1 + 792);
        if ( (*(_BYTE *)(v16 + 2469) & 4) != 0 )
        {
          SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(v16, v5, 0, (__int64)v12, 2u);
        }
        else
        {
          SMKM_STORE<SM_TRAITS>::SmStMapPhysicalRegion(v16, v5, 0, (__int64)v12, 2);
        }
        return v13;
      }
      v22 = (*(_WORD *)(*(_QWORD *)(a1 + 1368) + 2 * v5) & 0xE1FF | 0x800u) >> 9;
      if ( (*(_BYTE *)(v14 + 2469) & 4) != 0 )
      {
        SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(v14, v5, v15, v12, v21, v22);
      }
      else
      {
        SMKM_STORE<SM_TRAITS>::SmStUnmapPhysicalRegion(v14, v5, v15, (__int64)v12, v21, v22);
      }
      goto LABEL_23;
    }
    LOBYTE(v11) = 1;
    *(_QWORD *)(a1 + 2376) = KiQueryUnbiasedInterruptTime(v11);
  }
  ST_STORE<SM_TRAITS>::StDmUpdateRegionLazyCleanup(a1, v5, 1);
  if ( v13 != 1 && v13 != 4 )
  {
LABEL_12:
    v13 = 0LL;
    goto LABEL_13;
  }
LABEL_23:
  v13 = -1LL;
LABEL_13:
  if ( v4 )
  {
    ST_STORE<SM_TRAITS>::StReleaseRegion(a1, v5);
  }
  return v13;
}
