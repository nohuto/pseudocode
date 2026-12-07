/*
 * XREFs of ?SmFeStoreDelete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@K@Z
 * Callers:
 *     ?SmStoreMgrCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_LIST@@PEAXW4_SMKM_CALLBACK_TYPE@@@Z
 * Callees:
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?SmFeDeleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAUSEARCH_RESULT@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@PEAUITERATOR@3@PEAUSMKM_FRONTEND_ENTRY@1@@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmFeStoreDelete(__int64 a1, int a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-F8h] BYREF
  _QWORD v14[3]; // [rsp+30h] [rbp-E8h] BYREF
  int v15; // [rsp+48h] [rbp-D0h]
  int v16; // [rsp+4Ch] [rbp-CCh]
  __int64 v17; // [rsp+50h] [rbp-C8h]
  _BYTE v18[136]; // [rsp+58h] [rbp-C0h] BYREF

  memset_0(v18, 0, 0x80uLL);
  v16 = 8;
  v14[1] = 0LL;
  v14[0] = v18;
  v14[2] = 0LL;
  v13 = 0LL;
  v17 = 0LL;
  v4 = 1;
  v15 = 0;
  v5 = 0;
  StLockAcquireExclusive((struct VLOCK *)(a1 + 280), v6, v7, v8);
  while ( 1 )
  {
    if ( v4 )
    {
      B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
        (__int64 *)(a1 + 288),
        v5,
        (__int64)v14);
      B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorFromSearchResult(
        v12,
        (__int64)&v13,
        (__int64)v14);
      v4 = 0;
    }
    if ( !(_QWORD)v13 )
    {
      break;
    }
    v9 = *((_QWORD *)&v13 + 1) + 8LL;
    v10 = (unsigned __int16)*(_DWORD *)v13 + 2LL;
    *((_QWORD *)&v13 + 1) = v9;
    if ( v9 >= (__int64)v13 + 8 * v10 )
    {
      v11 = *(_QWORD *)(v13 + 8);
      if ( v11 )
      {
        *(_QWORD *)&v13 = *(_QWORD *)(v13 + 8);
        *((_QWORD *)&v13 + 1) = v11 + 16;
      }
      v9 = 0LL;
      if ( v11 )
      {
        v9 = v11 + 16;
      }
    }
    if ( !v9 )
    {
      break;
    }
    v5 = *(_DWORD *)v9;
    if ( *(unsigned __int16 *)(v9 + 4) == a2 )
    {
      *(_BYTE *)(v9 + 6) = 0;
      SMKM_STORE_MGR<SM_TRAITS>::SmFeDeleteEntry(a1, (__int64)v14, (__int64 *)&v13);
      v4 = 1;
    }
  }
  StLockReleaseExclusive((volatile signed __int64 *)(a1 + 280));
}
