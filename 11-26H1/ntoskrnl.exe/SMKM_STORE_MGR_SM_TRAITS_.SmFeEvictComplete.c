/*
 * XREFs of ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 * Callers:
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 * Callees:
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     ExQueueWorkItemToPartition
 *     KeAbPostRelease
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     SmArrayGrow
 */

char __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmFeEvictComplete(__int64 a1, unsigned int *a2, int a3, __int16 a4)
{
  unsigned int v4; // ebx
  int v5; // esi
  int v8; // r13d
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  __int64 v12; // rcx
  __int64 *v13; // r12
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v16; // rdi
  int v17; // esi
  __int64 v18; // r9
  int v19; // edx
  __int64 v20; // rax
  unsigned int v21; // ecx
  int v22; // r10d
  unsigned int v23; // ecx
  bool v24; // zf
  __int64 v25; // rdx
  unsigned __int64 v26; // rdi
  unsigned __int64 v27; // r8
  __int64 v28; // rax
  char *v29; // rcx
  unsigned int v30; // r10d
  int v31; // r11d
  unsigned int v32; // ecx
  volatile signed __int64 *v33; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v35; // rsi
  unsigned int v36; // r15d
  __int64 v37; // rdx
  __int64 *v38; // rax
  __int64 v39; // rdi
  unsigned __int64 v40; // rax
  int v41; // ebx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rcx
  char v46; // tt
  _OWORD *v47; // rcx
  __int64 v48; // r9
  char *v49; // rax
  __int64 v51; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v52; // [rsp+38h] [rbp-C8h] BYREF
  _WORK_QUEUE_ITEM WorkItem; // [rsp+50h] [rbp-B0h] BYREF
  __int64 Object; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v55[3]; // [rsp+78h] [rbp-88h] BYREF
  int v56; // [rsp+90h] [rbp-70h]
  int v57; // [rsp+94h] [rbp-6Ch]
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp-60h]
  __int64 v59; // [rsp+A8h] [rbp-58h]
  char *v60; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v61[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v62; // [rsp+C8h] [rbp-38h]
  unsigned int v63; // [rsp+CCh] [rbp-34h] BYREF
  __int64 v64; // [rsp+D0h] [rbp-30h]
  _BYTE v65[136]; // [rsp+D8h] [rbp-28h] BYREF

  v4 = *a2;
  v5 = a3;
  LODWORD(v51) = a3;
  v59 = a1;
  memset_0(v65, 0, 0x80uLL);
  v63 = 8;
  v61[0] = 0LL;
  v60 = v65;
  v61[1] = 0LL;
  v64 = 0LL;
  v8 = 0;
  v62 = 0;
  v52 = 0LL;
  BugCheckParameter2 = a1 + 280;
  StLockAcquireExclusive((struct VLOCK *)(a1 + 280), v9, v10, v11);
  v13 = (__int64 *)(a1 + 288);
  while ( 1 )
  {
    B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
      v12,
      (__int64)&v60);
    if ( v62 == -1 )
    {
      v17 = 0;
      v16 = (char *)v61;
    }
    else
    {
      if ( *v13 )
      {
        v15 = *(unsigned __int8 *)(*v13 + 2);
        if ( v63 < (unsigned int)v15 && !(unsigned int)SmArrayGrow(v15, v14, &v63, (const void **)&v60) )
        {
          goto LABEL_23;
        }
      }
      v16 = v60;
      v17 = 1;
    }
    v18 = *v13;
    if ( *v13 )
    {
      while ( 1 )
      {
        v19 = -1;
        v20 = (unsigned __int16)*(_DWORD *)v18;
        v15 = HIBYTE(*(_DWORD *)v18);
        if ( HIBYTE(*(_DWORD *)v18) )
        {
          if ( (unsigned __int16)*(_DWORD *)v18 )
          {
            do
            {
              v21 = *(_DWORD *)(v18 + 8LL * ((unsigned int)(v19 + v20) >> 1) + 16);
              if ( v21 >= v4 )
              {
                v22 = v21 != v4;
              }
              else
              {
                v22 = -1;
              }
              v23 = (unsigned int)(v19 + v20) >> 1;
              if ( v22 >= 0 )
              {
                v23 = v19;
                v20 = (unsigned int)(v19 + v20) >> 1;
              }
              v19 = v23;
            }
            while ( v23 + 1 != (_DWORD)v20 );
            v15 = *(unsigned __int8 *)(v18 + 3);
          }
        }
        else if ( (unsigned __int16)*(_DWORD *)v18 )
        {
          do
          {
            v30 = *(_DWORD *)(v18 + 16LL * ((unsigned int)(v19 + v20) >> 1) + 16);
            if ( v30 >= v4 )
            {
              v31 = v30 != v4;
            }
            else
            {
              v31 = -1;
            }
            v32 = (unsigned int)(v19 + v20) >> 1;
            if ( v31 > 0 )
            {
              v32 = v19;
              v20 = (unsigned int)(v19 + v20) >> 1;
            }
            v19 = v32;
          }
          while ( v32 + 1 != (_DWORD)v20 );
          v15 = *(unsigned __int8 *)(v18 + 3);
        }
        else
        {
          LOBYTE(v15) = 0;
        }
        if ( (_BYTE)v15 )
        {
          break;
        }
        if ( v17 )
        {
          *(_QWORD *)v16 = v18;
          *((_QWORD *)v16 + 1) = v18 + 16LL * (unsigned int)v20 + 16;
          v16 += 16;
        }
        if ( (_DWORD)v20 )
        {
          v18 = *(_QWORD *)(16LL * (unsigned int)(v20 - 1) + v18 + 24);
        }
        else
        {
          v18 = *(_QWORD *)(v18 + 8);
        }
      }
      *(_QWORD *)v16 = v18;
      v24 = v17 == 0;
      v5 = v51;
      *((_QWORD *)v16 + 1) = v18 + 8 * (v20 + 2);
      if ( !v24 )
      {
        v62 = ((v16 - v60) >> 4) + 1;
      }
    }
    else
    {
      v24 = v17 == 0;
      v5 = v51;
      if ( v24 )
      {
        *(_QWORD *)v16 = 0LL;
        *((_QWORD *)v16 + 1) = 0LL;
      }
    }
LABEL_23:
    B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorFromSearchResult(
      v15,
      (__int64)&v52,
      (__int64)&v60);
    v26 = *((_QWORD *)&v52 + 1);
    v25 = v52;
    if ( (_QWORD)v52 )
    {
      v26 = *((_QWORD *)&v52 + 1) + 8LL;
      v27 = v26;
      v28 = (unsigned __int16)*(_DWORD *)v52 + 2LL;
      *((_QWORD *)&v52 + 1) += 8LL;
      if ( v26 >= (__int64)v52 + 8 * v28 )
      {
        v45 = *(_QWORD *)(v52 + 8);
        if ( v45 )
        {
          v26 = v45 + 16;
          *(_QWORD *)&v52 = *(_QWORD *)(v52 + 8);
          *((_QWORD *)&v52 + 1) = v45 + 16;
          v25 = v45;
        }
        v27 = 0LL;
        if ( v45 )
        {
          v27 = v45 + 16;
        }
      }
    }
    else
    {
      v27 = 0LL;
    }
    *(_BYTE *)(v27 + 6) = 0;
    if ( v62 == -1 || !v62 )
    {
      v29 = (char *)v61;
    }
    else
    {
      v29 = &v60[16 * (v62 - 1)];
    }
    if ( *(_QWORD *)v29 == v25 )
    {
      *((_QWORD *)v29 + 1) = v26;
    }
    else
    {
      B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
        (__int64)v29,
        (__int64)&v60);
      if ( v62 == -1 )
      {
        *v47 = v52;
      }
      else
      {
        B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
          v13,
          *(unsigned int *)(v48 + 16),
          (__int64)&v60);
        if ( v62 == -1 || !v62 )
        {
          v49 = (char *)v61;
        }
        else
        {
          v49 = &v60[16 * (v62 - 1)];
        }
        *((_QWORD *)v49 + 1) = v26;
      }
    }
    B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteEx(
      v13,
      (__int64)&v60);
    if ( ++v8 == v5 )
    {
      break;
    }
    ++v4;
  }
  v33 = (volatile signed __int64 *)BugCheckParameter2;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v33);
  }
  KeAbPostRelease((ULONG_PTR)v33);
  CurrentThread = KeGetCurrentThread();
  v24 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v24 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  v35 = v59;
  v36 = a4 & 0x3FF;
  v37 = *(_QWORD *)(v59 + 8 * ((unsigned __int64)v36 >> 5));
  if ( v37 )
  {
    v38 = (__int64 *)(v37 + 40LL * (v36 & 0x1F));
  }
  else
  {
    v38 = 0LL;
  }
  v39 = *v38;
  memset_0(&WorkItem, 0, 0x48uLL);
  v40 = *(_DWORD *)(v39 + 2464) & 0x3FF;
  v51 = 0LL;
  v41 = v40;
  v42 = *(_QWORD *)(v35 + 8 * (v40 >> 5));
  if ( v42 )
  {
    v43 = v42 + 40 * (v40 & 0x1F);
  }
  else
  {
    v43 = 0LL;
  }
  LOBYTE(v44) = *(_BYTE *)(v43 + 34);
  if ( (v44 & 1) != 0 )
  {
    v44 = *(_QWORD *)(v39 + 72);
    if ( !v44 )
    {
      _m_prefetchw((const void *)(v43 + 34));
      LOBYTE(v44) = *(_BYTE *)(v43 + 34);
      do
      {
        v46 = v44;
        LOBYTE(v44) = _InterlockedCompareExchange8((volatile signed __int8 *)(v43 + 34), v44 | 2, v44);
      }
      while ( v46 != (_BYTE)v44 );
      if ( (v44 & 2) == 0 )
      {
        LODWORD(v44) = guard_dispatch_icall_no_overrides(v35, &v51, 7LL);
        if ( (int)v44 >= 0 )
        {
          v55[1] = v55;
          v55[0] = v55;
          WorkItem.WorkerRoutine = (void (__fastcall *)(void *))SmKmStoreDeleteWhenEmptyWorker;
          WorkItem.Parameter = &WorkItem;
          WorkItem.List.Blink = 0LL;
          Object = 393216LL;
          v57 = 0;
          v55[2] = v35;
          v56 = v41;
          WorkItem.List.Flink = 0LL;
          if ( v51 )
          {
            ExQueueWorkItemToPartition((__int64 *)&WorkItem, 1, 0xFFFFFFFF);
          }
          else
          {
            ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
          }
          LOBYTE(v44) = KeWaitForSingleObject(&Object, WrKernel, 0, 0, 0LL);
        }
      }
    }
  }
  return v44;
}
