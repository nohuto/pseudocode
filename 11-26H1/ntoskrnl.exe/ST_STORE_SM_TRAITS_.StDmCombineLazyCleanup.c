/*
 * XREFs of ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 * Callers:
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeFindLeafSibling@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeIteratorAttachEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StLazyWorkMgrQueueWork@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_LAZY_WORK_MGR@1@W4_ST_LAZY_WORK_TYPE@1@KK@Z
 *     SmHpChunkFree
 */

void __fastcall ST_STORE<SM_TRAITS>::StDmCombineLazyCleanup(__int64 a1)
{
  char v2; // cl
  unsigned __int64 v3; // rdi
  unsigned int v4; // r12d
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // ebp
  unsigned int v11; // edx
  __int64 v12; // rcx
  _DWORD *i; // r15
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  __int64 LeafSibling; // rax
  unsigned int v18; // ebx
  __int128 v19; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_BYTE *)(a1 + 2061);
  v19 = 0LL;
  if ( (v2 & 3) == 1 )
  {
    *(_BYTE *)(a1 + 2061) = v2 & 0xFC | 2;
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorAttachEx(
      (__int64)&v19,
      (struct B_TREE_NODE_HDR **)a1);
  }
  else
  {
    v18 = *(_DWORD *)(a1 + 1384);
    if ( (*(_DWORD *)(a1 + 56) & 1) == 0 )
    {
      B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
        (struct NP_CONTEXT **)a1,
        a1 + 24);
    }
    *(_DWORD *)(a1 + 56) |= 1u;
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
      (struct NP_CONTEXT **)a1,
      v18,
      a1 + 24);
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorFromSearchResult(
      (struct NP_CONTEXT **)a1,
      (__int64)&v19,
      a1 + 24);
  }
  if ( *(_DWORD *)(a1 + 2056) )
  {
    v3 = *((_QWORD *)&v19 + 1);
    v4 = 0;
    v5 = v19;
    while ( v5 )
    {
      v3 += 8LL;
      v6 = (unsigned __int16)*(_DWORD *)v5 + 2LL;
      *((_QWORD *)&v19 + 1) = v3;
      if ( v3 < v5 + 8 * v6 )
      {
        goto LABEL_7;
      }
      if ( **(_DWORD **)(a1 + 16) == -1 )
      {
        LeafSibling = *(_QWORD *)(v5 + 8);
      }
      else
      {
        LeafSibling = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindLeafSibling(
                        (struct NP_CONTEXT **)a1,
                        v5);
        if ( LeafSibling == -1 )
        {
          v7 = -1LL;
          goto LABEL_8;
        }
      }
      if ( LeafSibling )
      {
        v3 = LeafSibling + 16;
        *(_QWORD *)&v19 = LeafSibling;
        *((_QWORD *)&v19 + 1) = LeafSibling + 16;
        v5 = LeafSibling;
LABEL_7:
        v7 = v3;
        goto LABEL_8;
      }
      v7 = 0LL;
LABEL_8:
      if ( !v7 )
      {
        break;
      }
      if ( v4 >= 0x200 )
      {
        v8 = *(_QWORD *)(a1 + 792);
        v9 = *(_DWORD *)(v8 + 2556);
        if ( *(_BYTE *)(v8 + 2470) )
        {
          v9 >>= 8;
        }
        if ( *(_DWORD *)(v8 + 2552) + *(_DWORD *)(v8 + 3064) + v9 )
        {
          goto LABEL_17;
        }
      }
      v10 = *(_DWORD *)(v7 + 4);
      v11 = v10 >> *(_DWORD *)(a1 + 456);
      _BitScanReverse((unsigned int *)&v12, v11);
      for ( i = (_DWORD *)(*(unsigned int *)(a1 + 472)
                         + *(_DWORD *)(a1 + 464) * (v10 & *(_DWORD *)(a1 + 460))
                         + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v12 + 192) + 16LL * ((1 << v12) ^ v11)));
            *i == -1;
            i = (_DWORD *)(*(unsigned int *)(a1 + 472)
                         + *(_DWORD *)(a1 + 464) * (v10 & *(_DWORD *)(a1 + 460))
                         + *(_QWORD *)(*(_QWORD *)(a1 + 8LL * v16 + 192) + 16LL * (v15 ^ (1 << v16)))) )
      {
        v10 = i[2];
        ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, (__int64)i);
        SmHpChunkFree(a1 + 192, (unsigned __int64)i);
        --*(_DWORD *)(a1 + 2056);
        v15 = v10 >> *(_DWORD *)(a1 + 456);
        _BitScanReverse(&v16, v15);
      }
      if ( *(_DWORD *)(v7 + 4) != v10 )
      {
        *(_DWORD *)(v7 + 4) = v10;
      }
      if ( !*(_DWORD *)(a1 + 2056) )
      {
LABEL_17:
        v14 = 0;
        *(_DWORD *)(a1 + 1384) = *(_DWORD *)v7;
        goto LABEL_18;
      }
      ++v4;
    }
  }
  v14 = 1024;
  *(_BYTE *)(a1 + 2061) = *(_BYTE *)(a1 + 2061) & 0xFC | 1;
LABEL_18:
  if ( *(_DWORD *)(a1 + 2056) <= v14 )
  {
    *(_BYTE *)(a1 + 2061) &= 0xFCu;
  }
  else
  {
    ST_STORE<SM_TRAITS>::StLazyWorkMgrQueueWork(*(_QWORD *)(a1 + 2064), 4, 0x7530u, 0xFFFFFFFE);
  }
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorCleanup(
    (__int64 *)&v19,
    (struct NP_CONTEXT **)a1);
}
