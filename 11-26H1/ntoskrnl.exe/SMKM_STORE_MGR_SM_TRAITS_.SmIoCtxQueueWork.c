/*
 * XREFs of ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 * Callers:
 *     ?SmFeAddInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU_SMKM_ADD_PAGE_CONTEXT@1@K@Z
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 * Callees:
 *     ?SmAsyncReadQueueInsert@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_ASYNC_READ_QUEUE@1@PEAU_SM_ASYNC_DIRECT_READ_CTX@1@K@Z
 *     ?SmStWorkItemQueue@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM_HDR@@K@Z
 *     ?SmWorkItemFreeResource@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@@Z
 *     _guard_dispatch_icall_no_overrides
 *     KeQueryPriorityThread
 *     KeSetEvent
 *     MmMapLockedPagesSpecifyCache
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     PsGetIoPriorityThread
 *     SmpFpReleaseResource
 *     SmpFpWaitForResource
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxQueueWork(struct _KTHREAD *a1, __int64 a2, __int16 a3, __int64 a4)
{
  PVOID v7; // rsi
  int v8; // r15d
  __int64 v9; // rbx
  __int64 *v10; // rdx
  __int128 *v11; // rdx
  int v12; // edi
  __int128 *v13; // r9
  int v14; // eax
  BOOL v15; // edi
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 *v18; // rcx
  struct _MDL *v19; // rbx
  void *v20; // rsi
  unsigned __int64 *v21; // r9
  struct _KTHREAD *CurrentThread; // r10
  __int64 v24; // rdx
  __int64 v25; // r9
  __int64 v26; // r9
  _KTHREAD *v27; // r10
  unsigned __int64 *v28; // rcx
  KPRIORITY PriorityThread; // eax
  __int128 v30; // [rsp+38h] [rbp-19h] BYREF
  __int64 v31; // [rsp+48h] [rbp-9h] BYREF
  int v32; // [rsp+50h] [rbp-1h]
  __int16 v33; // [rsp+54h] [rbp+3h]
  __int16 v34; // [rsp+56h] [rbp+5h]
  unsigned __int64 *v35; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int64 *v36; // [rsp+60h] [rbp+Fh]
  __int128 MemoryDescriptorList; // [rsp+68h] [rbp+17h]

  v7 = 0LL;
  MemoryDescriptorList = 0LL;
  v36 = (unsigned __int64 *)&v35;
  v30 = 0LL;
  v35 = 0LL;
  v8 = *(_DWORD *)a4;
  *((_QWORD *)&v30 + 1) = &v30;
  *(_QWORD *)&v30 = 0LL;
  if ( (*(_DWORD *)a4 & 7) == 2 )
  {
    v14 = *(_DWORD *)(a2 + 2120);
    v9 = *(_QWORD *)(a4 + 16);
    if ( (v14 & 2) != 0 )
    {
      v15 = 0;
      if ( (v14 & 1) != 0 )
      {
        v15 = *(_DWORD *)(v9 + 40) <= 0x1000u;
      }
      v7 = (*(_BYTE *)(v9 + 10) & 5) != 0
         ? *(PVOID *)(v9 + 24)
         : MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( !v7 )
      {
        if ( v15 )
        {
          v7 = (PVOID)SmpFpWaitForResource((PEX_SPIN_LOCK)(a2 + 1824), 5, a1);
          MmMapLockedPagesWithReservedMapping(v7, 'mRms', (PMDL)v9, MmCached);
        }
        if ( !v7 )
        {
          v11 = (__int128 *)*((_QWORD *)&v30 + 1);
          v12 = -1073741670;
          goto LABEL_8;
        }
      }
    }
  }
  else
  {
    v9 = 0LL;
  }
  v10 = (__int64 *)*((_QWORD *)&v30 + 1);
  *(_QWORD *)a4 = *(_DWORD *)a4 & 7 | ((**((_QWORD **)&v30 + 1) & 0xFFFFFFFFFFFFFFF8uLL) + 8);
  *v10 = a4 | *(_DWORD *)v10 & 7;
  *((_QWORD *)&v30 + 1) = a4;
  v11 = (__int128 *)a4;
  if ( (__int128 *)a4 != &v30 )
  {
    v35 = (unsigned __int64 *)v30;
    v36 = (unsigned __int64 *)a4;
    *((_QWORD *)&v30 + 1) = &v30;
    *(_QWORD *)&v30 = 0LL;
    v11 = &v30;
  }
  if ( v7 )
  {
    *(_QWORD *)&MemoryDescriptorList = v9;
  }
  *((_QWORD *)&MemoryDescriptorList + 1) = a1;
  v12 = 0;
LABEL_8:
  while ( v11 != &v30 )
  {
    v13 = (__int128 *)v30;
    *(_QWORD *)&v30 = *(_QWORD *)v30 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v13 == v11 )
    {
      *(_QWORD *)&v30 = 0LL;
      *((_QWORD *)&v30 + 1) = &v30;
    }
    else
    {
      *(_QWORD *)v11 = *(_QWORD *)v11 & 7LL | (8LL * (*(_QWORD *)v11 >> 3) - 8);
    }
    SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFreeResource(a2, v13, (__int64)a1);
    v11 = (__int128 *)*((_QWORD *)&v30 + 1);
  }
  if ( v12 < 0 )
  {
    v19 = (struct _MDL *)MemoryDescriptorList;
    if ( (_QWORD)MemoryDescriptorList )
    {
      v20 = *(void **)(MemoryDescriptorList + 24);
      if ( *(_QWORD *)(a2 + 1936) == -1LL
        && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(a2 + 1824), 5, *(_QWORD *)(MemoryDescriptorList + 24)) )
      {
        MmUnmapReservedMapping(v20, 'mRms', v19);
        if ( !*(_BYTE *)(a2 + 1918) )
        {
          _InterlockedExchange64((volatile __int64 *)(a2 + 1936), 0LL);
          KeSetEvent((PRKEVENT)(a2 + 1832), 0, 0);
        }
      }
      else
      {
        MmUnmapLockedPages(v20, v19);
      }
    }
  }
  else
  {
    if ( (v8 & 7) != 2 )
    {
      goto LABEL_25;
    }
    if ( *(_QWORD *)(a2 + 2128) )
    {
      v33 = a3;
      v34 = 0;
      v31 = *(_QWORD *)&a1->Header.Lock;
      v32 = *(_DWORD *)(a4 + 24);
      guard_dispatch_icall_no_overrides(a2, &v31, 4LL);
    }
    CurrentThread = KeGetCurrentThread();
    v24 = *(_QWORD *)(a2 + 8 * ((unsigned __int64)(a3 & 0x3FF) >> 5));
    v25 = v24 ? v24 + 40LL * (a3 & 0x1F) : 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)v25 + 2469LL) & 4) != 0
      && (*(_DWORD *)(a4 + 8) & 0x200) != 0
      && (int)PsGetIoPriorityThread((__int64)CurrentThread) >= 2 )
    {
      if ( v36 != (unsigned __int64 *)&v35 )
      {
        v28 = v35;
        v35 = (unsigned __int64 *)(*v35 & 0xFFFFFFFFFFFFFFF8uLL);
        if ( v28 == v36 )
        {
          v35 = 0LL;
          v36 = (unsigned __int64 *)&v35;
        }
        else
        {
          *v36 = *v36 & 7 | (8 * (*v36 >> 3) - 8);
        }
      }
      *(_QWORD *)(a4 + 40) = 0LL;
      *(_QWORD *)(a4 + 48) = 0LL;
      *(_QWORD *)(a4 + 56) = 0LL;
      *(_QWORD *)(a4 + 64) = 0LL;
      *(_QWORD *)(a4 + 72) = v26;
      *(_QWORD *)(a4 + 80) = a2 + 304;
      PriorityThread = KeQueryPriorityThread(v27);
      SMKM_STORE_MGR<SM_TRAITS>::SmAsyncReadQueueInsert(a2, a2 + 304, a4 + 40, PriorityThread);
      v12 = 0;
      *(_QWORD *)&MemoryDescriptorList = 0LL;
    }
    else
    {
LABEL_25:
      if ( v36 == (unsigned __int64 *)&v35 )
      {
        v16 = 0LL;
      }
      else
      {
        v16 = (__int64)v35;
        v35 = (unsigned __int64 *)(*v35 & 0xFFFFFFFFFFFFFFF8uLL);
        if ( (unsigned __int64 *)v16 == v36 )
        {
          v35 = 0LL;
          v36 = (unsigned __int64 *)&v35;
        }
        else
        {
          *v36 = *v36 & 7 | (8 * (*v36 >> 3) - 8);
        }
      }
      v17 = *(_QWORD *)(a2 + 8 * ((unsigned __int64)(a3 & 0x3FF) >> 5));
      if ( v17 )
      {
        v18 = (__int64 *)(v17 + 40LL * (a3 & 0x1F));
      }
      else
      {
        v18 = 0LL;
      }
      SMKM_STORE<SM_TRAITS>::SmStWorkItemQueue(*v18, v16, 0);
      *(_QWORD *)&MemoryDescriptorList = 0LL;
      v12 = 0;
    }
  }
  while ( v36 != (unsigned __int64 *)&v35 )
  {
    v21 = v35;
    v35 = (unsigned __int64 *)(*v35 & 0xFFFFFFFFFFFFFFF8uLL);
    if ( v21 == v36 )
    {
      v35 = 0LL;
      v36 = (unsigned __int64 *)&v35;
    }
    else
    {
      *v36 = *v36 & 7 | (8 * (*v36 >> 3) - 8);
    }
    if ( !v21 )
    {
      break;
    }
    SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFreeResource(a2, v21, -1LL);
  }
  return (unsigned int)v12;
}
