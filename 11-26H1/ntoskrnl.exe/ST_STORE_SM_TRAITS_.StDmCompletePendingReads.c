/*
 * XREFs of ?StDmCompletePendingReads@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@KPEAK@Z
 * Callers:
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?StDmFinishPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@J@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     SmStoreCompletePendingDecompress
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCompletePendingReads(
        __int64 a1,
        ULONG_PTR a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _DWORD *a6)
{
  ULONG_PTR v7; // rbp
  struct _KTHREAD *v8; // rcx
  __int64 v9; // r12
  _DWORD *v12; // r14
  __int64 *v13; // rdi
  ULONG_PTR v14; // rbx
  int v15; // r12d
  __int64 v16; // r9
  int v17; // eax
  __int64 *v18; // rax
  unsigned int v19; // edi
  ULONG_PTR i; // rbx
  int v21; // eax
  __int64 v23; // [rsp+70h] [rbp+8h] BYREF
  __int64 v24; // [rsp+88h] [rbp+20h]

  v24 = a4;
  v7 = a3 + 24;
  v8 = (struct _KTHREAD *)(*(_QWORD *)(a1 + 792) + 2472LL);
  v9 = a4;
  if ( a3 == -448 )
  {
    StLockAcquireShared(v8);
  }
  else
  {
    StLockReleaseShared((unsigned __int64 *)v8);
  }
  v12 = a6;
  v13 = 0LL;
  v23 = 0LL;
  v14 = v7;
  *a6 = 0;
  if ( v7 <= a2 )
  {
    v15 = a5;
    do
    {
      if ( (*(_DWORD *)(a1 + 776) & 0x200000) != 0 )
      {
        v16 = 0xFFFFFFFFLL;
      }
      else
      {
        v16 = *(unsigned int *)(v14 + 16);
      }
      v17 = SmStoreCompletePendingDecompress(
              *(_QWORD *)(a1 + 792),
              *(_QWORD *)(v14 + 8),
              v13,
              (struct _KLOCK_ENTRIES *)v16);
      if ( v17 == 258 )
      {
        break;
      }
      *(_QWORD *)(v14 + 8) = 0LL;
      if ( v17 < 0 )
      {
        if ( v17 == -1073741248 )
        {
          *(_QWORD *)(v14 + 8) = 2LL;
        }
        else
        {
          *(_DWORD *)(v14 + 20) = *(_DWORD *)(v14 + 20) & 0xFFFFFFE7 | 8;
        }
        v13 = 0LL;
        v15 = 1;
      }
      ++*v12;
      v18 = &v23;
      if ( v15 )
      {
        v18 = v13;
      }
      v14 += 24LL;
      v13 = v18;
    }
    while ( v14 <= a2 );
    v9 = v24;
  }
  *(_DWORD *)(a3 + 448) = StLockAcquireShared((struct _KTHREAD *)(*(_QWORD *)(a1 + 792) + 2472LL));
  v19 = 0;
  for ( i = a3 + 24LL * (unsigned int)*v12; i >= v7; i -= 24LL )
  {
    *(_DWORD *)(*(_QWORD *)(a3 + 416) + 16LL) = *(_DWORD *)(v9 + 24);
    *(_DWORD *)(*(_QWORD *)(a3 + 416) + 16LL) += *(unsigned __int16 *)(i + 6);
    v21 = ST_STORE<SM_TRAITS>::StDmFinishPageRetrieve(a1, i, a3, v9, 0);
    if ( v21 < 0 )
    {
      v19 = v21;
      **(_BYTE **)(a3 + 416) = *(_BYTE *)(i + 6);
    }
  }
  return v19;
}
