/*
 * XREFs of ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callers:
 *     ?StDmFinishPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@J@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 * Callees:
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StRegionAccessExceptionFilter@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_EXCEPTION_POINTERS@@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAJ@Z
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveGuardedRegion
 *     memmove
 *     SmStoreCompletePendingDecompress
 *     SmStoreDecompressBuffer
 *     SmStoreHashCompressedData
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmSinglePageCopy(
        __int64 a1,
        void *a2,
        unsigned __int8 *a3,
        char *a4,
        __int64 a5,
        __int64 a6)
{
  char *v6; // rsi
  unsigned __int8 *v7; // r10
  int v9; // ebx
  char *v10; // r12
  unsigned __int64 *v11; // rbx
  size_t v12; // r15
  unsigned int v13; // ecx
  int v14; // edx
  __int64 *v15; // r13
  __int64 v16; // r15
  size_t v17; // r8
  const void *v18; // rdx
  __int64 v19; // r9
  int v20; // eax
  int v21; // ecx
  int v23; // [rsp+40h] [rbp-58h]
  unsigned __int8 *v24; // [rsp+48h] [rbp-50h]
  __int64 v25[9]; // [rsp+50h] [rbp-48h] BYREF

  v6 = a4;
  v7 = a3;
  v24 = a3;
  v9 = 0;
  if ( ((unsigned __int8)a4 & 1) != 0 )
  {
    v6 = (char *)((unsigned __int64)a4 & 0xFFFFFFFFFFFFFFFEuLL);
    v10 = *(char **)(a6 + 408);
  }
  else
  {
    v10 = a4;
  }
  if ( (*(_DWORD *)(a1 + 776) & 0x20000) != 0 )
  {
    v11 = (unsigned __int64 *)(*(_QWORD *)(a1 + 792) + 2472LL);
    if ( a6 == -448 )
    {
      StLockAcquireShared((struct _KTHREAD *)(*(_QWORD *)(a1 + 792) + 2472LL));
    }
    else
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v11);
      }
      KeAbPostRelease((ULONG_PTR)v11);
      KeLeaveGuardedRegion();
    }
    v9 = 1;
    v7 = v24;
  }
  v12 = *(unsigned __int16 *)(a5 + 4);
  v13 = 0;
  if ( (_WORD)v12 != 4096 )
  {
    v13 = *(_DWORD *)(a1 + 816);
  }
  if ( v13 )
  {
    v14 = *(_DWORD *)(a5 + 20);
    if ( (v14 & 4) == 0 )
    {
      *(_DWORD *)(a5 + 16) = *(_DWORD *)v7;
      *(_DWORD *)(a5 + 20) = v14 | 4;
    }
    v7 += v13;
    v24 = v7;
  }
  if ( (*(_DWORD *)(a1 + 776) & 0x800000) != 0
    && (*(_DWORD *)(a5 + 20) & 4) != 0
    && ((unsigned __int16)v12 < 0x1000u || (*(_DWORD *)(a1 + 824) & 3) == 0) )
  {
    v25[0] = 0LL;
    v20 = SmStoreHashCompressedData(*(_QWORD *)(a1 + 792), v7, v12, v25);
    v21 = v20 >= 0 ? LODWORD(v25[0]) : 0;
    if ( v20 < 0 || *(_DWORD *)(a5 + 16) != v21 )
    {
      v23 = -1073740576;
      *(_DWORD *)(a5 + 20) = *(_DWORD *)(a5 + 20) & 0xFFFFFFE7 | 8;
      goto LABEL_42;
    }
  }
  if ( (unsigned __int16)v12 >= 0x1000u )
  {
    v17 = v12;
    v18 = v24;
    goto LABEL_22;
  }
  v15 = (__int64 *)(a5 + 8);
  v23 = SmStoreDecompressBuffer(*(_QWORD *)(a1 + 792), v10, (unsigned int)a3, v24, v12, a2, (PSLIST_ENTRY *)(a5 + 8));
  if ( v23 == -1073741420 )
  {
    v23 = -1073741552;
    goto LABEL_42;
  }
  if ( v23 != 259 )
  {
    v16 = a5;
LABEL_19:
    if ( v23 < 0 )
    {
      v23 = -1073740576;
      *(_DWORD *)(v16 + 20) = *(_DWORD *)(v16 + 20) & 0xFFFFFFE7 | 8;
      goto LABEL_42;
    }
    if ( v10 == v6 )
    {
      goto LABEL_41;
    }
    v17 = 4096LL;
    v18 = v10;
LABEL_22:
    memmove(v6, v18, v17);
LABEL_41:
    v23 = 0;
    goto LABEL_42;
  }
  if ( v10 != v6 )
  {
    v16 = a5;
    v19 = 0xFFFFFFFFLL;
    if ( (*(_DWORD *)(a1 + 776) & 0x200000) == 0 )
    {
      v19 = *(unsigned int *)(a5 + 16);
    }
    v23 = SmStoreCompletePendingDecompress(*(_QWORD *)(a1 + 792), *v15, 0LL, (struct _KLOCK_ENTRIES *)v19);
    *v15 = 0LL;
    if ( v23 == -1073741248 )
    {
      *v15 = 2LL;
      goto LABEL_42;
    }
    goto LABEL_19;
  }
LABEL_42:
  if ( v9 )
  {
    *(_DWORD *)(a6 + 448) = StLockAcquireShared((struct _KTHREAD *)(*(_QWORD *)(a1 + 792) + 2472LL));
  }
  return (unsigned int)v23;
}
