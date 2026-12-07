/*
 * XREFs of ?SmFeAddComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKK@Z
 * Callers:
 *     ?SmFeAddInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU_SMKM_ADD_PAGE_CONTEXT@1@K@Z
 * Callees:
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ?SmFeDeleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAUSEARCH_RESULT@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@PEAUITERATOR@3@PEAUSMKM_FRONTEND_ENTRY@1@@Z
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     SmArrayGrow
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmFeAddComplete(__int64 a1, unsigned int *a2, int a3, __int64 a4, char a5)
{
  unsigned int v5; // ebx
  __int64 v7; // rcx
  struct _KLOCK_ENTRIES *v8; // r9
  int v9; // r12d
  int v10; // r13d
  bool v11; // zf
  int v12; // r14d
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  char *v20; // rdi
  int v21; // r14d
  __int64 v22; // r9
  int v23; // edx
  __int64 v24; // rax
  unsigned int v25; // ecx
  int v26; // r10d
  unsigned int v27; // ecx
  unsigned __int64 v28; // rdx
  __int64 v29; // rax
  struct _KTHREAD *v30; // rcx
  unsigned int v31; // r10d
  int v32; // r11d
  unsigned int v33; // ecx
  __int128 v35; // [rsp+28h] [rbp-B9h] BYREF
  char *v36; // [rsp+40h] [rbp-A1h] BYREF
  _QWORD v37[2]; // [rsp+48h] [rbp-99h] BYREF
  int v38; // [rsp+58h] [rbp-89h]
  unsigned int v39; // [rsp+5Ch] [rbp-85h] BYREF
  __int64 v40; // [rsp+60h] [rbp-81h]
  _BYTE v41[136]; // [rsp+68h] [rbp-79h] BYREF
  int v42; // [rsp+160h] [rbp+7Fh]

  v5 = *a2;
  memset_0(v41, 0, 0x80uLL);
  v37[0] = 0LL;
  v36 = v41;
  v9 = 0;
  v37[1] = 0LL;
  v10 = a5 & 1;
  v40 = 0LL;
  v11 = (a5 & 2) == 0;
  v38 = 0;
  v42 = a5 & 2;
  v12 = 1;
  v35 = 0LL;
  v39 = 8;
  if ( v11 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v14 = (AutoBoost *)KeAbPreAcquire(a1 + 280, 0LL, 0LL, v8);
    v16 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 280), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 280), v14, (struct _KTHREAD *)(a1 + 280));
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
  }
  while ( 1 )
  {
    if ( !v12 )
    {
      goto LABEL_30;
    }
    B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
      v7,
      (__int64)&v36);
    if ( v38 == -1 )
    {
      v21 = 0;
      v20 = (char *)v37;
LABEL_12:
      v22 = *(_QWORD *)(a1 + 288);
      if ( v22 )
      {
        while ( 1 )
        {
          v23 = -1;
          v24 = (unsigned __int16)*(_DWORD *)v22;
          v18 = HIBYTE(*(_DWORD *)v22);
          if ( HIBYTE(*(_DWORD *)v22) )
          {
            if ( (unsigned __int16)*(_DWORD *)v22 )
            {
              do
              {
                v25 = *(_DWORD *)(v22 + 8LL * ((unsigned int)(v23 + v24) >> 1) + 16);
                if ( v25 >= v5 )
                {
                  v26 = v25 != v5;
                }
                else
                {
                  v26 = -1;
                }
                v27 = (unsigned int)(v23 + v24) >> 1;
                if ( v26 >= 0 )
                {
                  v27 = v23;
                  v24 = (unsigned int)(v23 + v24) >> 1;
                }
                v23 = v27;
              }
              while ( v27 + 1 != (_DWORD)v24 );
              v18 = *(unsigned __int8 *)(v22 + 3);
            }
          }
          else if ( (unsigned __int16)*(_DWORD *)v22 )
          {
            do
            {
              v31 = *(_DWORD *)(v22 + 16LL * ((unsigned int)(v23 + v24) >> 1) + 16);
              if ( v31 >= v5 )
              {
                v32 = v31 != v5;
              }
              else
              {
                v32 = -1;
              }
              v33 = (unsigned int)(v23 + v24) >> 1;
              if ( v32 > 0 )
              {
                v33 = v23;
                v24 = (unsigned int)(v23 + v24) >> 1;
              }
              v23 = v33;
            }
            while ( v33 + 1 != (_DWORD)v24 );
            v18 = *(unsigned __int8 *)(v22 + 3);
          }
          else
          {
            LOBYTE(v18) = 0;
          }
          if ( (_BYTE)v18 )
          {
            break;
          }
          if ( v21 )
          {
            *(_QWORD *)v20 = v22;
            *((_QWORD *)v20 + 1) = v22 + 16LL * (unsigned int)v24 + 16;
            v20 += 16;
          }
          if ( (_DWORD)v24 )
          {
            v22 = *(_QWORD *)(16LL * (unsigned int)(v24 - 1) + v22 + 24);
          }
          else
          {
            v22 = *(_QWORD *)(v22 + 8);
          }
        }
        *(_QWORD *)v20 = v22;
        *((_QWORD *)v20 + 1) = v22 + 8 * (v24 + 2);
        if ( v21 )
        {
          v38 = ((v20 - v36) >> 4) + 1;
        }
      }
      else if ( !v21 )
      {
        *(_QWORD *)v20 = 0LL;
        *((_QWORD *)v20 + 1) = 0LL;
      }
      goto LABEL_29;
    }
    v19 = *(_QWORD *)(a1 + 288);
    if ( !v19
      || (v18 = *(unsigned __int8 *)(v19 + 2), v39 >= (unsigned int)v18)
      || (unsigned int)SmArrayGrow(v18, v17, &v39, (const void **)&v36) )
    {
      v20 = v36;
      v21 = 1;
      goto LABEL_12;
    }
LABEL_29:
    B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorFromSearchResult(
      v18,
      (__int64)&v35,
      (__int64)&v36);
    v12 = 0;
LABEL_30:
    if ( (_QWORD)v35 )
    {
      v28 = *((_QWORD *)&v35 + 1) + 8LL;
      v29 = (unsigned __int16)*(_DWORD *)v35 + 2LL;
      *((_QWORD *)&v35 + 1) = v28;
      if ( v28 >= (__int64)v35 + 8 * v29 )
      {
        v7 = *(_QWORD *)(v35 + 8);
        if ( v7 )
        {
          *(_QWORD *)&v35 = *(_QWORD *)(v35 + 8);
          *((_QWORD *)&v35 + 1) = v7 + 16;
        }
        v28 = 0LL;
        if ( v7 )
        {
          v28 = v7 + 16;
        }
      }
    }
    else
    {
      v28 = 0LL;
    }
    if ( (*(_BYTE *)(v28 + 7) & 1) != 0 )
    {
      if ( v10 )
      {
        goto LABEL_36;
      }
    }
    else
    {
      if ( *(_BYTE *)(v28 + 6) != 1 )
      {
        goto LABEL_36;
      }
      if ( v10 )
      {
        *(_BYTE *)(v28 + 6) = 3;
        goto LABEL_36;
      }
    }
    *(_BYTE *)(v28 + 6) = 0;
    SMKM_STORE_MGR<SM_TRAITS>::SmFeDeleteEntry(a1, (__int64)&v36, (__int64 *)&v35);
    v12 = 1;
LABEL_36:
    if ( ++v9 == a3 )
    {
      break;
    }
    ++v5;
  }
  if ( !v42 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 280), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 280));
    }
    KeAbPostRelease(a1 + 280);
    v30 = KeGetCurrentThread();
    v11 = v30->SpecialApcDisable++ == -1;
    if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v30->ApcState.ApcListHead[0].Flink != &v30->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
