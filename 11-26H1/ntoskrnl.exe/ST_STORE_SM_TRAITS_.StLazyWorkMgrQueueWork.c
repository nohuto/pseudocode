/*
 * XREFs of ?StLazyWorkMgrQueueWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@W4_ST_LAZY_WORK_TYPE@1@KK@Z
 * Callers:
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmCombinePageRecords@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD_EX@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@1@Z
 *     ?StDmCurrentRegionSet@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StQueueCompaction@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_COMPACTION_CHECK_RESULT@@@Z
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StLazyWorkMgrQueueWork(__int64 a1, int a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v5; // r11
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 result; // rax
  unsigned __int64 *v11; // r9
  _QWORD *v12; // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 i; // rbx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rdx

  v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  v6 = -1LL;
  v7 = 3LL * a2;
  if ( a4 == -1 )
  {
    v8 = -1LL;
    v9 = -1LL;
  }
  else
  {
    v8 = v5 + 10000LL * a4;
    *(_QWORD *)(a1 + 8 * v7 + 16) = v5;
    v9 = 10000LL * a3;
  }
  *(_QWORD *)(a1 + 8 * v7) = v9;
  *(_QWORD *)(a1 + 8 * v7 + 8) = v8;
  result = *(unsigned int *)(a1 + 176);
  if ( (result & 1) == 0 )
  {
    if ( !v5 )
    {
      v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    v11 = (unsigned __int64 *)(a1 + 120);
    v12 = (_QWORD *)a1;
    v13 = -1LL;
    for ( i = -1LL; v12 < v11; v12 += 3 )
    {
      v15 = v12[1];
      if ( v15 != -1LL )
      {
        v20 = v12[2];
        if ( v20 < v5 - *(_QWORD *)(a1 + 136) )
        {
          v20 = v5 - *(_QWORD *)(a1 + 136);
        }
        v21 = *v12 + v20;
        if ( v21 >= v13 )
        {
          v21 = v13;
        }
        v13 = v21;
        if ( v15 < i )
        {
          i = v12[1];
        }
      }
    }
    v16 = v5;
    v17 = v5;
    if ( v13 >= v5 )
    {
      v16 = v13;
    }
    if ( i >= v5 )
    {
      v17 = i;
    }
    *v11 = v17;
    if ( v17 == -1LL )
    {
      *(_QWORD *)(a1 + 128) = 0LL;
      v6 = 0LL;
    }
    else
    {
      v18 = v17;
      if ( v17 >= v16 )
      {
        v18 = v16;
      }
      v19 = v17 - v5;
      if ( v17 >= v16 )
      {
        v19 = v16 - v5;
      }
      *(_QWORD *)(a1 + 128) = v19;
      if ( v19 )
      {
        v6 = v5 - v18;
      }
      else
      {
        *(_QWORD *)(a1 + 128) = 1LL;
      }
    }
    result = *(_QWORD *)(a1 - 2200);
    *(_QWORD *)(result + 3072) = v6;
  }
  return result;
}
