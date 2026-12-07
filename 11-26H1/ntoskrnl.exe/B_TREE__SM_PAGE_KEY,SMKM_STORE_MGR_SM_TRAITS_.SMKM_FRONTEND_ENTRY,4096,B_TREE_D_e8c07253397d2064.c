/*
 * XREFs of ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 * Callers:
 *     ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?SmFeAddInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU_SMKM_ADD_PAGE_CONTEXT@1@K@Z
 * Callees:
 *     ?BTreeNewNode@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@KK@Z
 *     ?BTreeRedistribute@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     memmove
 *     SmArrayGrow
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeInsertEx(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  _BYTE *v9; // rax
  _QWORD *v10; // rsi
  _QWORD *v11; // r15
  _QWORD *v12; // rdi
  char v13; // dl
  unsigned int v14; // r12d
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r9
  int v23; // eax
  _DWORD *v24; // rdx
  int v25; // r8d
  int v26; // ebx
  _QWORD *v27; // rax
  int v28; // ecx
  bool v29; // zf
  _QWORD *v30; // rdx
  int v31; // eax
  int v32; // ebx
  int v33; // eax
  _QWORD *v34; // rbx
  int v35; // eax

  if ( *a1 )
  {
    v6 = *(unsigned __int8 *)(*a1 + 2LL);
  }
  else
  {
    v6 = 0LL;
  }
  v7 = *(_DWORD *)(a2 + 24);
  if ( *(_DWORD *)(a2 + 28) <= (unsigned int)v6
    && !(unsigned int)SmArrayGrow(v6, a2, (unsigned int *)(a2 + 28), (const void **)a2) )
  {
    return 3221225626LL;
  }
  if ( v7 )
  {
    v10 = (_QWORD *)(*(_QWORD *)a2 + 16LL * (unsigned int)(v7 - 1));
  }
  else
  {
    v9 = B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNewNode(
           v6,
           1,
           1);
    *a1 = v9;
    if ( !v9 )
    {
      return 3221225626LL;
    }
    v10 = *(_QWORD **)a2;
    *v10 = v9;
    v10[1] = *a1 + 16LL;
    ++*(_DWORD *)(a2 + 24);
  }
  v11 = (_QWORD *)*v10;
  v12 = (_QWORD *)*v10;
  v13 = *(_BYTE *)(*v10 + 3LL);
  v14 = (unsigned __int8)-(v13 != 0) + 255;
  v15 = (unsigned __int16)*(_DWORD *)*v10;
  if ( (unsigned int)v15 >= v14 )
  {
    v16 = v10[1] - (_QWORD)v11 - 16LL;
    v17 = v16 >> 3;
    v18 = v16 >> 4;
    if ( !v13 )
    {
      LODWORD(v17) = v18;
    }
    if ( v11 == (_QWORD *)*a1 )
    {
      v22 = 0LL;
      v21 = 0LL;
    }
    else
    {
      v19 = B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeRedistribute(
              (_DWORD *)v15,
              (__int64 *)a2);
      v20 = *(v10 - 1);
      v21 = v19;
      if ( (v19 & 1) != 0 )
      {
        v22 = v20 - 16;
      }
      else
      {
        v22 = v20 + 16;
      }
    }
    v23 = (unsigned __int16)*(_DWORD *)v11;
    if ( v23 < v14 )
    {
      if ( (v21 & 1) == 0 )
      {
        if ( (int)v17 > v23 )
        {
          v12 = (_QWORD *)v21;
          v28 = v17 - v23;
          LODWORD(v17) = v17 - v23 - 1;
          v29 = *((_BYTE *)v11 + 3) == 0;
          *(v10 - 1) = v22;
          if ( !v29 )
          {
            LODWORD(v17) = v28;
          }
        }
        goto LABEL_29;
      }
      v24 = (_DWORD *)(v21 & 0xFFFFFFFFFFFFFFFEuLL);
      v25 = v17 - v14 + v23;
      if ( *((_BYTE *)v11 + 3) )
      {
        if ( v25 <= 0 )
        {
          v26 = (unsigned __int16)*v24;
LABEL_24:
          LODWORD(v17) = v25 + v26;
          v12 = v24;
          goto LABEL_28;
        }
      }
      else if ( v25 < 0 )
      {
        v26 = (unsigned __int16)*v24 + 1;
        goto LABEL_24;
      }
      LODWORD(v17) = v17 - v14 + v23;
      if ( v11 != (_QWORD *)v24 )
      {
LABEL_29:
        *v10 = v12;
        v11 = v12;
        if ( *((_BYTE *)v12 + 3) )
        {
          v27 = &v12[(int)v17 + 2];
        }
        else
        {
          v27 = &v12[2 * (int)v17 + 2];
        }
        v10[1] = v27;
        v13 = *((_BYTE *)v12 + 3);
        goto LABEL_42;
      }
LABEL_28:
      *(v10 - 1) = v22;
      goto LABEL_29;
    }
    v30 = B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSplitChild(
            a1,
            a2);
    if ( v30 )
    {
      v10 = (_QWORD *)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
      v31 = (unsigned __int16)*(_DWORD *)v11;
      if ( (int)v17 > v31 )
      {
        v32 = v17 - v31;
        v12 = v30;
        v33 = v32 - 1;
        if ( *((_BYTE *)v11 + 3) )
        {
          v33 = v32;
        }
        *(v10 - 1) += 16LL;
        LODWORD(v17) = v33;
      }
      goto LABEL_29;
    }
    return 3221225626LL;
  }
LABEL_42:
  v34 = (_QWORD *)v10[1];
  v35 = *(_DWORD *)v11;
  if ( v13 )
  {
    memmove(v34 + 1, v34, (size_t)v12 + 8LL * (unsigned __int16)v35 + 16 - (_QWORD)v34);
    *v34 = *a3;
    ++a1[1];
  }
  else
  {
    memmove(v34 + 2, v34, (size_t)v12 + 16LL * (unsigned __int16)v35 - (_QWORD)v34 + 16);
    *(_OWORD *)v34 = *(_OWORD *)a3;
  }
  ++*(_WORD *)v12;
  return 0LL;
}
