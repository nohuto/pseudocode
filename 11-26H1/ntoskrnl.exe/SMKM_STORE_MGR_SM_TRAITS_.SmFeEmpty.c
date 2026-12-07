/*
 * XREFs of ?SmFeEmpty@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callers:
 *     ?SmStoreMgrCallback@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_LIST@@PEAXW4_SMKM_CALLBACK_TYPE@@@Z
 * Callees:
 *     ?BTreeNodeFree@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmFeEmpty(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  volatile signed __int64 *v4; // rdi
  char *v6; // rdx

  v4 = (volatile signed __int64 *)(a1 + 280);
  StLockAcquireExclusive((struct VLOCK *)(a1 + 280), a2, a3, a4);
  v6 = *(char **)(a1 + 288);
  if ( v6 )
  {
    B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNodeFree(
      a1 + 288,
      v6);
  }
  *(_OWORD *)(a1 + 288) = 0LL;
  StLockReleaseExclusive(v4);
}
