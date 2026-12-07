/*
 * XREFs of ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 * Callers:
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 *     ?SmStMapRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEADPEAU1@KKKK@Z
 *     ?SmStReleaseVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@KK@Z
 *     ?StDmLazyWorkItemQueue@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmUpdateRegionLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KK@Z
 *     ExFreePoolWithTag
 *     MiFreePagesFromMdl
 *     SmWorkQueueGetDepth
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmLazyRegionsWorker(__int64 a1, char a2, __int64 a3)
{
  int v5; // r11d
  __int64 v6; // rsi
  char v7; // r12
  unsigned int v8; // r13d
  __int64 v9; // r10
  unsigned __int64 v10; // r9
  int *v11; // rdx
  int i; // r8d
  unsigned int v13; // r8d
  __int64 v14; // rcx
  unsigned __int64 j; // rax
  int *v16; // rcx
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v23; // rdi
  void *v24; // rbx
  int v25; // ecx
  int v26; // r9d
  __int16 v27; // ax
  int v28; // [rsp+70h] [rbp+8h]
  int v29; // [rsp+78h] [rbp+10h]

  v28 = 0;
  v5 = 0;
  if ( a3 )
  {
    _InterlockedAnd16((volatile signed __int16 *)(a3 + 12), 0xFFFEu);
    *(_WORD *)(a3 + 14) &= ~1u;
  }
  LODWORD(v6) = 0;
  v7 = a2 & 1 | 2;
LABEL_4:
  v8 = *(_DWORD *)(a1 + 832);
  if ( v8 > (unsigned int)v6 )
  {
    v9 = *(_QWORD *)(a1 + 840);
    v10 = v9 + 4 * ((unsigned __int64)(v8 - 1) >> 5);
    v11 = (int *)(v9 + 4 * ((unsigned __int64)(unsigned int)v6 >> 5));
    for ( i = *v11 | ((1 << (v6 & 0x1F)) - 1); ; i = *v11 )
    {
      v13 = ~i;
      if ( v13 )
      {
        break;
      }
      if ( (unsigned __int64)++v11 > v10 )
      {
        goto LABEL_28;
      }
    }
    _BitScanForward64((unsigned __int64 *)&v14, v13);
    v6 = (unsigned int)v14 + 32 * (unsigned int)(((__int64)v11 - v9) >> 2);
    if ( (unsigned int)v6 <= v8 )
    {
      for ( j = ~(v13 | ((1 << v14) - 1)); ; j = (unsigned int)*v11 )
      {
        if ( (_DWORD)j )
        {
          _BitScanForward64(&j, j);
          goto LABEL_15;
        }
        v16 = v11++;
        if ( (unsigned __int64)v11 > v10 )
        {
          break;
        }
      }
      LODWORD(j) = 32;
      v11 = v16;
LABEL_15:
      v17 = 32 * (((__int64)v11 - v9) >> 2) + j;
      if ( v17 <= v8 )
      {
        v8 = v17;
      }
      if ( v8 != (_DWORD)v6 )
      {
        while ( 1 )
        {
          if ( (unsigned int)v6 >= v8 )
          {
            goto LABEL_4;
          }
          v29 = ++v5;
          if ( (v5 & 0xF) == 0
            && a3
            && (unsigned int)SmWorkQueueGetDepth(
                               *(_DWORD **)(a1 + 792),
                               *(_BYTE *)(*(_QWORD *)(a1 + 792) + 2470LL) == 0) )
          {
            v25 = 1;
            v26 = 1;
            goto LABEL_40;
          }
          v18 = *(_QWORD *)(a1 + 1368);
          if ( (_DWORD)v6 != *(_DWORD *)(a1 + 16LL * (*(unsigned __int16 *)(v18 + 2 * v6) >> 13) + 1424) )
          {
            break;
          }
          *(_BYTE *)(((unsigned __int64)(unsigned int)v6 >> 3) + *(_QWORD *)(a1 + 840)) |= 1 << (v6 & 7);
LABEL_26:
          v6 = (unsigned int)(v6 + 1);
        }
        v19 = *(_QWORD *)(a1 + 792);
        if ( (*(_WORD *)(v18 + 2 * v6) & 0x1FFF) != 0 )
        {
          if ( SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(v19, v6)
            && SMKM_STORE<SM_TRAITS>::SmStMapRegion(v20, v6, 0, v21, 8u) == 3 )
          {
            goto LABEL_24;
          }
        }
        else if ( (*(_BYTE *)(v19 + 2469) & 4) != 0 )
        {
          if ( (int)SMKM_STORE<SM_TRAITS>::SmStReleaseVirtualRegion(v19, v6, v7) < 0 )
          {
LABEL_24:
            v28 = 1;
LABEL_25:
            v5 = v29;
            goto LABEL_26;
          }
        }
        else
        {
          v23 = *(_QWORD *)(v19 + 2648);
          v24 = (void *)(*(_QWORD *)(v23 + 8 * v6) & 0xFFFFFFFFFFFFFFF8uLL);
          MiFreePagesFromMdl((ULONG_PTR)v24, 0, 0, 0LL);
          ExFreePoolWithTag(v24, 0);
          *(_QWORD *)(v23 + 8 * v6) = 0LL;
        }
        ST_STORE<SM_TRAITS>::StDmUpdateRegionLazyCleanup(a1, v6, 0);
        goto LABEL_25;
      }
    }
  }
LABEL_28:
  if ( a3 )
  {
    v26 = v28;
    v25 = 0;
LABEL_40:
    v27 = *(_WORD *)(a3 + 12) & 1;
    if ( v27 || v26 )
    {
      if ( v25 )
      {
        *(_WORD *)(a3 + 14) |= 1u;
      }
      if ( !v27 )
      {
        ST_STORE<SM_TRAITS>::StDmLazyWorkItemQueue(a1, a3);
      }
    }
  }
  return 0LL;
}
