/*
 * XREFs of ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callers:
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmCombinePageRecords@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD_EX@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@1@Z
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmGetStatsBitmap@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAEPEA_K@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     ExProtectPoolEx
 *     rapidhash_internal
 *     SmPrepareForFatalHeapCorruption
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v3; // r8d
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  __int64 result; // rax
  __int64 v10; // r9
  unsigned __int64 *v11; // rsi
  _QWORD *v12; // r10
  unsigned __int64 v13; // rbx
  unsigned __int64 i; // rdi
  unsigned __int64 v15; // r11
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // r8d
  void *v22; // rcx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+60h] [rbp+8h] BYREF

  v2 = a1;
  BugCheckParameter4 = 0LL;
  v3 = *(_DWORD *)((a2 & 0xFFFFFFFFFFFFF000uLL) + 0x10);
  _BitScanReverse((unsigned int *)&a1, v3);
  v5 = 2LL * (v3 ^ (1 << v4));
  v6 = *(_QWORD *)(v2 + 8 * v4 + 192);
  if ( *(_DWORD *)(v6 + 16LL * (v3 ^ (1 << v4)) + 12) )
  {
    v20 = rapidhash_internal(*(unsigned __int8 **)(v6 + 16LL * (v3 ^ (1 << a1))), 0x1000uLL, 0LL);
    v21 = *(_DWORD *)(v6 + 8 * v5 + 12);
    v22 = *(void **)(v6 + 8 * v5);
    if ( !v20 )
    {
      v20 = 1;
    }
    if ( v20 != v21 )
    {
      SmPrepareForFatalHeapCorruption(v22, (__int64)&BugCheckParameter4, v21, v20, (__int64 *)&BugCheckParameter4);
      KeBugCheckEx(0x1C7u, 0LL, *(_QWORD *)(v6 + 8 * v5), *(unsigned int *)(v6 + 8 * v5 + 12), BugCheckParameter4);
    }
    ExProtectPoolEx((unsigned __int64)v22, *(_QWORD *)(v6 + 8 * v5), 4096LL, 4u);
    *(_DWORD *)(v6 + 8 * v5 + 12) = 0;
  }
  v7 = *(_QWORD *)(v2 + 2064);
  v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  *(_QWORD *)(v7 + 88) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
  *(_QWORD *)(v7 + 72) = 10000000LL;
  *(_QWORD *)(v7 + 80) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias + 300000000;
  result = *(unsigned int *)(v7 + 176);
  if ( (result & 1) == 0 )
  {
    if ( !v8 )
    {
      v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias;
    }
    v10 = -1LL;
    v11 = (unsigned __int64 *)(v7 + 120);
    v12 = (_QWORD *)v7;
    v13 = -1LL;
    for ( i = -1LL; v12 < v11; v12 += 3 )
    {
      v15 = v12[1];
      if ( v15 != -1LL )
      {
        v23 = v12[2];
        if ( v23 < v8 - *(_QWORD *)(v7 + 136) )
        {
          v23 = v8 - *(_QWORD *)(v7 + 136);
        }
        v24 = *v12 + v23;
        if ( v24 >= v13 )
        {
          v24 = v13;
        }
        v13 = v24;
        if ( v15 < i )
        {
          i = v12[1];
        }
      }
    }
    v16 = v8;
    v17 = v8;
    if ( v13 >= v8 )
    {
      v16 = v13;
    }
    if ( i >= v8 )
    {
      v17 = i;
    }
    *v11 = v17;
    if ( v17 == -1LL )
    {
      *(_QWORD *)(v7 + 128) = 0LL;
      v10 = 0LL;
    }
    else
    {
      v18 = v17;
      if ( v17 >= v16 )
      {
        v18 = v16;
      }
      v19 = v17 - v8;
      if ( v17 >= v16 )
      {
        v19 = v16 - v8;
      }
      *(_QWORD *)(v7 + 128) = v19;
      if ( v19 )
      {
        v10 = v8 - v18;
      }
      else
      {
        *(_QWORD *)(v7 + 128) = 1LL;
      }
    }
    result = *(_QWORD *)(v7 - 2200);
    *(_QWORD *)(result + 3072) = v10;
  }
  return result;
}
