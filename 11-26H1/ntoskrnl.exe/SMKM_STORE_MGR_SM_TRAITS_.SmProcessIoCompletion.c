/*
 * XREFs of ?SmProcessIoCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKJK@Z
 * Callers:
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 * Callees:
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ?SmFeDeleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAUSEARCH_RESULT@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@PEAUITERATOR@3@PEAUSMKM_FRONTEND_ENTRY@1@@Z
 *     ?SmFeStoreEvictKeys@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     SmArrayGrow
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmProcessIoCompletion(
        __int64 a1,
        unsigned int *a2,
        int a3,
        __int64 a4,
        int a5,
        int a6)
{
  unsigned int v7; // ebx
  int v8; // r13d
  int v9; // esi
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v11; // r9
  AutoBoost *v12; // rax
  void *v13; // rdx
  __int64 v14; // rcx
  AutoBoost *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  char *v19; // r11
  int v20; // edi
  __int64 v21; // r9
  unsigned int v22; // edx
  __int64 v23; // rax
  unsigned __int64 v24; // rdx
  __int64 v25; // rax
  struct _KTHREAD *v26; // rcx
  bool v27; // zf
  _QWORD v28[3]; // [rsp+28h] [rbp-E0h] BYREF
  char *v29; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v30[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v31[2]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v32[136]; // [rsp+70h] [rbp-98h] BYREF

  v7 = *a2;
  HIDWORD(v28[0]) = *a2;
  LODWORD(v28[0]) = a3;
  if ( !a6 )
  {
    SMKM_STORE_MGR<SM_TRAITS>::SmFeStoreEvictKeys(a1, (unsigned int *)v28 + 1, a3);
    return;
  }
  memset_0(v32, 0, 0x80uLL);
  v30[0] = 0LL;
  v30[1] = 0LL;
  v31[1] = 0LL;
  v8 = 0;
  v29 = v32;
  v9 = 1;
  v31[0] = 0x800000000LL;
  CurrentThread = KeGetCurrentThread();
  *(_OWORD *)&v28[1] = 0LL;
  --CurrentThread->SpecialApcDisable;
  v12 = (AutoBoost *)KeAbPreAcquire(a1 + 280, 0LL, 0LL, v11);
  v15 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 280), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 280), v12, (struct _KTHREAD *)(a1 + 280));
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v13);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  while ( 1 )
  {
    if ( !v9 )
    {
      goto LABEL_28;
    }
    B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
      v14,
      (__int64)&v29);
    if ( LODWORD(v31[0]) == -1 )
    {
      v20 = 0;
      v19 = (char *)v30;
LABEL_12:
      v21 = *(_QWORD *)(a1 + 288);
      if ( v21 )
      {
        while ( 1 )
        {
          v22 = -1;
          v23 = (unsigned __int16)*(_DWORD *)v21;
          v17 = HIBYTE(*(_DWORD *)v21);
          if ( HIBYTE(*(_DWORD *)v21) )
          {
            if ( (unsigned __int16)*(_DWORD *)v21 )
            {
              do
              {
                if ( *(_DWORD *)(v21 + 8LL * ((v22 + (unsigned int)v23) >> 1) + 16) < v7 )
                {
                  v22 = (v22 + (unsigned int)v23) >> 1;
                }
                else
                {
                  v23 = (v22 + (unsigned int)v23) >> 1;
                }
              }
              while ( v22 + 1 != (_DWORD)v23 );
              v17 = *(unsigned __int8 *)(v21 + 3);
            }
          }
          else if ( (unsigned __int16)*(_DWORD *)v21 )
          {
            do
            {
              if ( *(_DWORD *)(v21 + 16LL * ((v22 + (unsigned int)v23) >> 1) + 16) > v7 )
              {
                v23 = (v22 + (unsigned int)v23) >> 1;
              }
              else
              {
                v22 = (v22 + (unsigned int)v23) >> 1;
              }
            }
            while ( v22 + 1 != (_DWORD)v23 );
            v17 = *(unsigned __int8 *)(v21 + 3);
          }
          else
          {
            LOBYTE(v17) = 0;
          }
          if ( (_BYTE)v17 )
          {
            break;
          }
          if ( v20 )
          {
            *(_QWORD *)v19 = v21;
            *((_QWORD *)v19 + 1) = v21 + 16LL * (unsigned int)v23 + 16;
            v19 += 16;
          }
          if ( (_DWORD)v23 )
          {
            v21 = *(_QWORD *)(16LL * (unsigned int)(v23 - 1) + v21 + 24);
          }
          else
          {
            v21 = *(_QWORD *)(v21 + 8);
          }
        }
        *(_QWORD *)v19 = v21;
        *((_QWORD *)v19 + 1) = v21 + 8 * (v23 + 2);
        if ( v20 )
        {
          LODWORD(v31[0]) = ((v19 - v29) >> 4) + 1;
        }
      }
      else if ( !v20 )
      {
        *(_QWORD *)v19 = 0LL;
        *((_QWORD *)v19 + 1) = 0LL;
      }
      goto LABEL_27;
    }
    v18 = *(_QWORD *)(a1 + 288);
    if ( !v18
      || (v17 = *(unsigned __int8 *)(v18 + 2), HIDWORD(v31[0]) >= (unsigned int)v17)
      || (unsigned int)SmArrayGrow(v17, v16, (unsigned int *)v31 + 1, (const void **)&v29) )
    {
      v19 = v29;
      v20 = 1;
      goto LABEL_12;
    }
LABEL_27:
    B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorFromSearchResult(
      v17,
      (__int64)&v28[1],
      (__int64)&v29);
    v9 = 0;
LABEL_28:
    if ( v28[1] )
    {
      v24 = v28[2] + 8LL;
      v25 = (unsigned __int16)*(_DWORD *)v28[1] + 2LL;
      v28[2] = v24;
      if ( v24 >= v28[1] + 8 * v25 )
      {
        v14 = *(_QWORD *)(v28[1] + 8LL);
        if ( v14 )
        {
          v28[1] = *(_QWORD *)(v28[1] + 8LL);
          v28[2] = v14 + 16;
        }
        v24 = 0LL;
        if ( v14 )
        {
          v24 = v14 + 16;
        }
      }
    }
    else
    {
      v24 = 0LL;
    }
    if ( (*(_BYTE *)(v24 + 7) & 1) != 0 )
    {
      if ( a5 >= 0 )
      {
        goto LABEL_34;
      }
    }
    else
    {
      if ( *(_BYTE *)(v24 + 6) != 1 )
      {
        goto LABEL_34;
      }
      if ( a5 >= 0 )
      {
        *(_BYTE *)(v24 + 6) = 3;
        goto LABEL_34;
      }
    }
    *(_BYTE *)(v24 + 6) = 0;
    SMKM_STORE_MGR<SM_TRAITS>::SmFeDeleteEntry(a1, (__int64)&v29, &v28[1]);
    v9 = 1;
LABEL_34:
    if ( ++v8 == LODWORD(v28[0]) )
    {
      break;
    }
    ++v7;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 280), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 280));
  }
  KeAbPostRelease(a1 + 280);
  v26 = KeGetCurrentThread();
  v27 = v26->SpecialApcDisable++ == -1;
  if ( v27 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v26->ApcState.ApcListHead[0].Flink != &v26->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
