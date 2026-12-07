/*
 * XREFs of ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeMergeNodes@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@@Z
 *     ?SmFeDeleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAUSEARCH_RESULT@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@PEAUITERATOR@3@PEAUSMKM_FRONTEND_ENTRY@1@@Z
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 * Callees:
 *     ?BTreeFindSeperatorIndexEntry@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAKPEAUSEARCH_RESULT@1@KPEAUPATH_ENTRY@1@@Z
 *     ?BTreeMergeNodes@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@@Z
 *     ?BTreeRedistribute@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteEx(
        _QWORD *a1,
        __int64 a2)
{
  unsigned __int64 *v4; // rbx
  _BYTE *v5; // rsi
  char *v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // rax
  unsigned int v9; // r13d
  __int64 v10; // rbp
  size_t v11; // rbp
  unsigned __int64 v12; // rdi
  unsigned int v14; // eax
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  _DWORD *v22; // rbx
  __int128 v23; // [rsp+20h] [rbp-58h] BYREF

  v4 = (unsigned __int64 *)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
  v23 = 0LL;
  v5 = (_BYTE *)*v4;
  v6 = (char *)v4[1];
  v7 = (unsigned __int16)*(_DWORD *)*v4;
  if ( *(_BYTE *)(*v4 + 3) )
  {
    v8 = 8LL;
    v9 = 255;
    v10 = 8 * v7 - (_QWORD)v6 + 8;
  }
  else
  {
    v8 = 16LL;
    v10 = 16 * v7 - (_QWORD)v6;
    v9 = 127;
  }
  v11 = (size_t)&v5[v10];
  if ( v11 )
  {
    memmove(v6, &v6[v8], v11);
  }
  --*(_WORD *)v5;
  if ( v5[3] )
  {
    --a1[1];
  }
  if ( (_BYTE *)*a1 != v5 )
  {
    if ( (unsigned __int16)*(_DWORD *)v5 < v9 )
    {
      v12 = B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeRedistribute(
              v6,
              (__int64 *)a2);
      if ( !v12 )
      {
        return 3221225478LL;
      }
      v14 = (unsigned __int16)*(_DWORD *)v5;
      if ( v14 < v9 )
      {
        B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeMergeNodes(
          (__int64)a1,
          (__int64 *)a2,
          v12);
        v4 = (unsigned __int64 *)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
        if ( (v12 & 1) != 0 )
        {
          v18 = v12 & 0xFFFFFFFFFFFFFFFEuLL;
          *v4 = v18;
          v19 = *(_DWORD *)v18;
          if ( *(_BYTE *)(v18 + 3) )
          {
            v20 = 8LL * (unsigned __int16)v19 + 16 - v11;
          }
          else
          {
            v20 = 16LL * (unsigned __int16)v19 - v11 + 16;
          }
          v17 = v18 + v20;
          goto LABEL_25;
        }
      }
      else if ( (v12 & 1) != 0 )
      {
        v15 = v4[1];
        v16 = v14 - v9 + 1;
        if ( v5[3] )
        {
          v17 = v15 + 8 * v16;
        }
        else
        {
          v17 = v15 + 16 * v16;
        }
LABEL_25:
        v4[1] = v17;
      }
    }
    v21 = *v4;
    v22 = (_DWORD *)v4[1];
    if ( v22 == (_DWORD *)(v21 + 16)
      && *(_BYTE *)(v21 + 3)
      && (unsigned int)B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindSeperatorIndexEntry(
                         a2,
                         0,
                         (__int64)&v23) )
    {
      **((_DWORD **)&v23 + 1) = *v22;
    }
    return 0LL;
  }
  if ( !(unsigned __int16)*(_DWORD *)v5 && !v5[3] )
  {
    memmove(v4, v4 + 2, 16LL * (unsigned int)(*(_DWORD *)(a2 + 28) - 1));
    --*(_DWORD *)(a2 + 24);
    *a1 = *((_QWORD *)v5 + 1);
    ExFreePoolWithTag(v5, 0);
  }
  return 0LL;
}
