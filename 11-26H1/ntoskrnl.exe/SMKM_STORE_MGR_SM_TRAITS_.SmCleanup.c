/*
 * XREFs of ?SmCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     SmPartitionCleanup
 * Callees:
 *     ?BTreeNodeFree@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@@Z
 *     ?SmCompressManagerCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     ?SmDrainSList@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAT_SLIST_HEADER@@K@Z
 *     KeDisableTimer2
 *     SmFpCleanup
 *     SmKmCleanup
 */

char __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCleanup(_SLIST_HEADER *a1)
{
  char *Alignment; // rdx

  SmKmCleanup((__int64)a1);
  Alignment = (char *)a1[18].Alignment;
  if ( Alignment )
  {
    B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNodeFree(
      (__int64)&a1[18],
      Alignment);
  }
  SmFpCleanup((__int64)&a1[106].Region);
  SmFpCleanup((__int64)&a1[114]);
  SMKM_STORE_MGR<SM_TRAITS>::SmDrainSList(a1 + 68, 1);
  SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerCleanup((__int64)&a1[69]);
  return KeDisableTimer2((__int64)&a1[121].Region, 1, 1, 0LL);
}
