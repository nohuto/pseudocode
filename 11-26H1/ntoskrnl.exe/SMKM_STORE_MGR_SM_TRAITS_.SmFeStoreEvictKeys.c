/*
 * XREFs of ?SmFeStoreEvictKeys@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 * Callers:
 *     ?SmEvictKeys@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KPEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     ?SmProcessIoCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKJK@Z
 * Callees:
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?SmFeDeleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAUSEARCH_RESULT@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@PEAUITERATOR@3@PEAUSMKM_FRONTEND_ENTRY@1@@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmFeStoreEvictKeys(__int64 a1, unsigned int *a2, int a3)
{
  unsigned int v3; // ebx
  int v6; // esi
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int128 v15; // [rsp+20h] [rbp-A9h] BYREF
  _QWORD v16[3]; // [rsp+30h] [rbp-99h] BYREF
  int v17; // [rsp+48h] [rbp-81h]
  int v18; // [rsp+4Ch] [rbp-7Dh]
  __int64 v19; // [rsp+50h] [rbp-79h]
  _BYTE v20[136]; // [rsp+58h] [rbp-71h] BYREF

  v3 = *a2;
  memset_0(v20, 0, 0x80uLL);
  v18 = 8;
  v16[1] = 0LL;
  v16[2] = 0LL;
  v19 = 0LL;
  v6 = 1;
  v17 = 0;
  v7 = 0;
  v16[0] = v20;
  v15 = 0LL;
  StLockAcquireExclusive((struct VLOCK *)(a1 + 280), v8, v9, v10);
  while ( 1 )
  {
    if ( v6 )
    {
      B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
        (__int64 *)(a1 + 288),
        v3,
        (__int64)v16);
      B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorFromSearchResult(
        v11,
        (__int64)&v15,
        (__int64)v16);
      v6 = 0;
    }
    if ( (_QWORD)v15 )
    {
      v12 = *((_QWORD *)&v15 + 1) + 8LL;
      v13 = (unsigned __int16)*(_DWORD *)v15 + 2LL;
      *((_QWORD *)&v15 + 1) = v12;
      if ( v12 >= (__int64)v15 + 8 * v13 )
      {
        v14 = *(_QWORD *)(v15 + 8);
        if ( v14 )
        {
          *(_QWORD *)&v15 = *(_QWORD *)(v15 + 8);
          *((_QWORD *)&v15 + 1) = v14 + 16;
        }
        v12 = (v14 + 16) & -(__int64)(v14 != 0);
      }
    }
    else
    {
      v12 = 0LL;
    }
    if ( *(_BYTE *)(v12 + 6) == 3 )
    {
      *(_BYTE *)(v12 + 6) = 0;
      SMKM_STORE_MGR<SM_TRAITS>::SmFeDeleteEntry(a1, (__int64)v16, (__int64 *)&v15);
      v6 = 1;
    }
    if ( ++v7 == a3 )
    {
      break;
    }
    ++v3;
  }
  StLockReleaseExclusive((volatile signed __int64 *)(a1 + 280));
}
