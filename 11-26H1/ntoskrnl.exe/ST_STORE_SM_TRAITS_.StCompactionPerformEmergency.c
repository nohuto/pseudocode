/*
 * XREFs of ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 * Callers:
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@KPEAK@Z
 *     ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 *     KiQueryUnbiasedInterruptTime
 *     MmStoreDecommitVirtualMemory
 *     SmEtwLogCompactionOp
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StCompactionPerformEmergency(__int64 a1)
{
  REGHANDLE *v2; // rbp
  int v3; // edi
  int v4; // r14d
  __int64 v5; // rcx
  unsigned int v6; // esi
  int v7; // r13d
  unsigned __int64 UnbiasedInterruptTime; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r9
  _WORD *v12; // r15
  _WORD *v13; // r12
  _WORD *v14; // rdi
  unsigned int *v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // rax
  unsigned int v18; // r11d
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // r8
  struct _KLOCK_ENTRIES *v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdi
  int v26; // r14d
  REGHANDLE *v28; // [rsp+60h] [rbp-58h]
  unsigned int v29; // [rsp+C0h] [rbp+8h]
  int v30; // [rsp+C8h] [rbp+10h]
  _WORD *v31; // [rsp+D0h] [rbp+18h]
  unsigned __int64 v32; // [rsp+D8h] [rbp+20h]

  v2 = (REGHANDLE *)((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x200) != 0));
  v28 = v2;
  if ( v2 )
  {
    SmEtwLogCompactionOp(
      (REGHANDLE *)((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x200) != 0)),
      0xDu,
      a1,
      1,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
  }
  v3 = *(_DWORD *)(a1 + 784);
  v30 = v3;
  v4 = 0;
  ST_STORE<SM_TRAITS>::StDmLazyRegionsWorker(a1, 0, 0LL);
  LOBYTE(v5) = 1;
  v6 = (unsigned int)(v3 - 4096) >> 4;
  v7 = 0;
  v29 = v6;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v5);
  v10 = *(_QWORD *)(a1 + 1368);
  v11 = 0x1FFFLL;
  v32 = UnbiasedInterruptTime;
  v12 = (_WORD *)(v10 + 2LL * *(unsigned int *)(a1 + 1416));
  v31 = v12;
  v13 = (_WORD *)(v10 + 2LL * *(unsigned int *)(a1 + 848));
  while ( 2 )
  {
    v14 = v12;
    if ( v12 >= v13 )
    {
      goto LABEL_29;
    }
    do
    {
      v15 = *(unsigned int **)(a1 + 792);
      v16 = v15[638];
      if ( (_DWORD)v16 + v15[766] + v15[639] && (v7 & 3) == 0 && v7 )
      {
        LOBYTE(v15) = 1;
        v17 = KiQueryUnbiasedInterruptTime((__int64)v15, v16, v9, v11);
        if ( v17 - v32 >= (-(__int64)(v18 < 0x40) & 0x4C4B40uLL) + 5000000 )
        {
          break;
        }
        v11 = 0x1FFFLL;
      }
      v9 = (unsigned __int16)*v14;
      if ( ((unsigned __int16)v9 & (unsigned __int16)v11) != 0 && ((unsigned int)v11 & (unsigned int)v9) <= v6 )
      {
        v19 = ((__int64)v14 - *(_QWORD *)(a1 + 1368)) >> 1;
        if ( SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(*(_QWORD *)(a1 + 792), v19) )
        {
          v4 = 1;
LABEL_26:
          v6 = v29;
          goto LABEL_27;
        }
        if ( (_DWORD)v19 == *(_DWORD *)(a1 + 16 * ((unsigned __int64)(unsigned __int16)v9 >> 13) + 1424) )
        {
          goto LABEL_26;
        }
        ++v7;
        if ( (int)ST_STORE<SM_TRAITS>::StCompactRegions(a1, 0LL, v19, 0LL, v19, 0) < 0 )
        {
          if ( (unsigned int)ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1, 2, 0LL) != 2 )
          {
            break;
          }
          v20 = ST_STORE<SM_TRAITS>::StMapAndLockRegion(a1, v19, 0, 1LL);
          if ( !v20 || v20 == -1 )
          {
            v4 = 1;
LABEL_25:
            v11 = 0x1FFFLL;
            goto LABEL_26;
          }
          if ( (int)ST_STORE<SM_TRAITS>::StCompactRegions(a1, v20, v19, v20, v19, 0) < 0 )
          {
            NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
          }
          ST_STORE<SM_TRAITS>::StUnlockAndUnmapRegion(a1, v19, v21, v22);
        }
        v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 792) + 2648LL) + 8LL * (unsigned int)v19);
        if ( v23 >= 0 )
        {
          v24 = (16 * (*v14 & 0x1FFF) + 4095) & 0xFFFFF000;
          MmStoreDecommitVirtualMemory(v24 + (v23 & 0x7FFFFFFFFFFF0000LL), (unsigned int)(v30 - v24));
        }
        goto LABEL_25;
      }
LABEL_27:
      ++v14;
    }
    while ( v14 < v13 );
    v2 = v28;
    v11 = 0x1FFFLL;
    v12 = v31;
    v6 = v29;
LABEL_29:
    if ( v14 == v13 )
    {
      if ( v12 != *(_WORD **)(a1 + 1368) )
      {
        v13 = v12;
        v31 = *(_WORD **)(a1 + 1368);
        v12 = v31;
        continue;
      }
      LODWORD(v25) = 0;
    }
    else
    {
      v25 = ((__int64)v14 - *(_QWORD *)(a1 + 1368)) >> 1;
    }
    break;
  }
  v26 = -v4;
  *(_DWORD *)(a1 + 1416) = v25;
  if ( v2 )
  {
    SmEtwLogCompactionOp(v2, 0xEu, a1, 1, v26 != 0 ? 0x2D : 0, 0, 0, 0, 0, 0, 0);
  }
  return v26 != 0 ? 0xC000022D : 0;
}
