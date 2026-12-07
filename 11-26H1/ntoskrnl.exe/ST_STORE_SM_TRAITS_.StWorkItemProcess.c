/*
 * XREFs of ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callers:
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StLazyWorkMgrRunExpiredWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@_K@Z
 * Callees:
 *     ?StCompactionPerformEmergency@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StCompactionWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@KPEAK@Z
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmInvalidateCurrentRegions@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmPageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StEmptyStore@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@K@Z
 *     ?StGetStats@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StLazyWorkMgrQueueWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@W4_ST_LAZY_WORK_TYPE@1@KK@Z
 *     ?StLazyWorkMgrResetIdle@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@@Z
 *     ?StQueueCompaction@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_COMPACTION_CHECK_RESULT@@@Z
 *     KiQueryUnbiasedInterruptTime
 *     SmHpChunkHeapProtect
 *     SmKmStoreDereference
 *     SmKmStoreReference
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StWorkItemProcess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 v4; // rdi
  int v6; // ebx
  unsigned int Stats; // eax
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  int v10; // ebp
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  struct _KLOCK_ENTRIES *v18; // r9
  int v19; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  unsigned int v23; // r9d
  unsigned int v24; // r8d
  int v25; // eax
  char v26; // bl
  int v27; // r8d
  int v28; // eax
  int v29; // eax
  int v30; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  if ( (a2 & 1) != 0 )
  {
    v4 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
    v6 = *(_DWORD *)(a2 & 0xFFFFFFFFFFFFFFFEuLL) & 7;
  }
  else
  {
    v6 = *(_DWORD *)a2 & 7;
    ST_STORE<SM_TRAITS>::StLazyWorkMgrResetIdle((_QWORD *)(a1 + 2216));
  }
  if ( !v6 )
  {
    Stats = ST_STORE<SM_TRAITS>::StDmPageAdd(a1 + 64, v4);
LABEL_5:
    v8 = Stats;
LABEL_6:
    v9 = -1;
LABEL_7:
    v10 = 0;
    goto LABEL_8;
  }
  if ( v6 == 1 )
  {
    ST_STORE<SM_TRAITS>::StDmPageRemove(a1 + 64, (_DWORD *)v4);
    v8 = 0;
    goto LABEL_6;
  }
  v12 = v6 - 2;
  if ( !v12 )
  {
    Stats = ST_STORE<SM_TRAITS>::StDmPageRetrieve(a1 + 64, (_QWORD *)(a1 + 960), v4);
    goto LABEL_5;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    Stats = ST_STORE<SM_TRAITS>::StGetStats(a1, v4);
    goto LABEL_5;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    if ( (*(_DWORD *)(v4 + 8) & 7) != 0 )
    {
      v8 = -1073741811;
    }
    else
    {
      ST_STORE<SM_TRAITS>::StEmptyStore(a1);
      v8 = 0;
    }
    goto LABEL_6;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( (*(_DWORD *)(v4 + 8) & 7) != 0 )
    {
      if ( (*(_DWORD *)(v4 + 8) & 7) == 2 )
      {
        v25 = ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1 + 64, 0, 0LL);
        if ( v25 )
        {
          ST_STORE<SM_TRAITS>::StQueueCompaction(a1 + 64, v25);
        }
      }
      else
      {
        do
        {
          v30 = 0;
          if ( (unsigned int)ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1 + 64, 1, &v30) != 2 )
          {
            break;
          }
          v26 = *(_BYTE *)(a1 + 2124);
          v27 = v30;
          *(_BYTE *)(a1 + 2124) = v26 | 3;
          v28 = ST_STORE<SM_TRAITS>::StCompactionPerformInMem(a1 + 64, 0, v27);
          *(_BYTE *)(a1 + 2124) ^= (*(_BYTE *)(a1 + 2124) ^ v26) & 3;
        }
        while ( v28 >= 0 );
      }
      v8 = 0;
    }
    else
    {
      ST_STORE<SM_TRAITS>::StDmInvalidateCurrentRegions(a1 + 64, a2, a3, a4);
      v8 = 0;
    }
    goto LABEL_6;
  }
  if ( v15 != 1 )
  {
    v8 = -1073741822;
    goto LABEL_6;
  }
  v9 = 259;
  if ( !SmKmStoreReference(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3200LL), *(_DWORD *)(*(_QWORD *)(a1 + 16) + 2464LL)) )
  {
    v8 = -1073741431;
    goto LABEL_7;
  }
  v19 = *(_DWORD *)(v4 + 8);
  v8 = 0;
  v10 = 1;
  switch ( v19 )
  {
    case 1:
      v20 = *(_DWORD *)(v4 + 16);
      if ( v20 == 2 )
      {
        ST_STORE<SM_TRAITS>::StDmInvalidateCurrentRegions(a1 + 64, v16, v17, v18);
      }
      else if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 2;
          if ( v22 )
          {
            if ( v22 == 1 )
            {
              ST_STORE<SM_TRAITS>::StDmCombineLazyCleanup(a1 + 64);
            }
          }
          else
          {
            SmHpChunkHeapProtect(a1 + 256, 0, 0);
          }
        }
        else
        {
          v8 = ST_STORE<SM_TRAITS>::StDmLazyRegionsWorker(a1 + 64, 0, a1 + 920);
        }
      }
      else
      {
        v8 = ST_STORE<SM_TRAITS>::StCompactionWorker(a1 + 64);
      }
      break;
    case 2:
      v23 = 2000;
      v24 = 200;
      if ( (*(_WORD *)(v4 + 14) & 1) == 0 )
      {
        v23 = 30000;
        v24 = 2000;
      }
      ST_STORE<SM_TRAITS>::StLazyWorkMgrQueueWork(*(_QWORD *)(a1 + 2128), 1, v24, v23);
      break;
    case 3:
      _InterlockedAnd16((volatile signed __int16 *)(v4 + 12), 0xFFFEu);
      break;
    case 4:
      _InterlockedAnd16((volatile signed __int16 *)(v4 + 12), 0xFFFEu);
      if ( KiQueryUnbiasedInterruptTime(1LL) - *(_QWORD *)(a1 + 2432) >= 0x989680
        && (unsigned int)ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1 + 64, 2, 0LL) == 2 )
      {
        ST_STORE<SM_TRAITS>::StCompactionPerformEmergency(a1 + 64);
        *(_QWORD *)(a1 + 2432) = KiQueryUnbiasedInterruptTime(1LL);
      }
      break;
    default:
      v8 = -1073741811;
      break;
  }
LABEL_8:
  if ( *(_QWORD *)(a1 + 2440) )
  {
    v29 = *(_DWORD *)(a1 + 2448);
    if ( (v29 & 2) == 0 )
    {
      *(_BYTE *)(a1 + 2126) |= 1u;
      *(_DWORD *)(a1 + 2448) = v29 | 2;
      ST_STORE<SM_TRAITS>::StEmptyStore(a1);
    }
  }
  if ( v10 )
  {
    SmKmStoreDereference(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 3200LL), *(_DWORD *)(*(_QWORD *)(a1 + 16) + 2464LL));
  }
  if ( v9 == -1 )
  {
    return v8;
  }
  return v9;
}
