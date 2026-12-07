/*
 * XREFs of ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 * Callers:
 *     ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callees:
 *     ?BTreeNewNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@KK@Z
 *     ?BTreeRedistribute@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     memmove
 *     SmArrayGrow
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeInsertEx(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v6; // ecx
  int v7; // ebx
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  _DWORD *v11; // rbx
  char v12; // dl
  unsigned int v13; // ebp
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r10
  __int64 v21; // r9
  int v22; // eax
  _DWORD *v23; // rdx
  int v24; // r9d
  int v25; // edi
  int v26; // ecx
  bool v27; // zf
  __int64 v28; // rax
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  struct NP_CONTEXT::NP_CTX *v31; // rcx
  __int64 v32; // rdx
  int v33; // eax
  int v34; // edi
  int v35; // eax
  void **v36; // rdx
  __int64 v37; // rax
  unsigned __int64 v38; // rcx
  void **v39; // rax
  struct NP_CONTEXT::NP_CTX *v40; // rcx
  _QWORD *v41; // rdi
  int v42; // eax

  if ( *a1 )
  {
    v6 = *(unsigned __int8 *)(*a1 + 2LL);
  }
  else
  {
    v6 = 0;
  }
  v7 = *(_DWORD *)(a2 + 24);
  if ( *(_DWORD *)(a2 + 28) <= v6 && !(unsigned int)SmArrayGrow(v6, a2, (unsigned int *)(a2 + 28), (const void **)a2) )
  {
    return 3221225626LL;
  }
  if ( v7 )
  {
    v10 = (_QWORD *)(*(_QWORD *)a2 + 16LL * (unsigned int)(v7 - 1));
  }
  else
  {
    v9 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNewNode(
           (__int64)a1,
           1LL,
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
  v11 = (_DWORD *)*v10;
  v12 = *(_BYTE *)(*v10 + 3LL);
  v13 = (unsigned __int8)-(v12 != 0) + 255;
  if ( (unsigned __int16)*(_DWORD *)*v10 >= v13 )
  {
    v14 = v10[1] - (_QWORD)v11 - 16LL;
    v15 = v14 >> 3;
    v16 = v14 >> 4;
    if ( !v12 )
    {
      LODWORD(v15) = v16;
    }
    if ( v11 == (_DWORD *)*a1 )
    {
      v20 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      v21 = -8LL;
    }
    else
    {
      v17 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeRedistribute(
              (__int64)a1,
              (__int64 *)a2);
      v18 = *(v10 - 1);
      v19 = v17;
      if ( (v17 & 1) != 0 )
      {
        v20 = v18 - 16;
        v21 = v18 - 24;
      }
      else
      {
        v20 = v18 + 16;
        v21 = v18 + 8;
      }
    }
    v22 = (unsigned __int16)*v11;
    if ( v22 >= v13 )
    {
      if ( v19 && *((_BYTE *)v11 + 3) )
      {
        v28 = *(v10 - 2);
        v29 = v28 + 16;
        v30 = v28 + 8;
        if ( v20 <= v29 )
        {
          v21 = v30;
        }
        v31 = (struct NP_CONTEXT::NP_CTX *)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL));
        if ( **(_DWORD **)v31 != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal(v31, (void **)v21);
        }
      }
      v32 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSplitChild(
              a1,
              a2);
      if ( !v32 )
      {
        return 3221225626LL;
      }
      v10 = (_QWORD *)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
      v33 = (unsigned __int16)*v11;
      v18 = *(v10 - 1);
      if ( (int)v15 <= v33 )
      {
        v18 += 16LL;
      }
      else
      {
        v34 = v15 - v33;
        v27 = *((_BYTE *)v11 + 3) == 0;
        v11 = (_DWORD *)v32;
        *(v10 - 1) = v18 + 16;
        v35 = v34 - 1;
        if ( !v27 )
        {
          v35 = v34;
        }
        LODWORD(v15) = v35;
      }
      goto LABEL_48;
    }
    if ( (v19 & 1) == 0 )
    {
      if ( (int)v15 <= v22 )
      {
        v18 = v20;
      }
      else
      {
        v26 = v15 - v22;
        LODWORD(v15) = v15 - v22 - 1;
        v27 = *((_BYTE *)v11 + 3) == 0;
        v11 = (_DWORD *)v19;
        *(v10 - 1) = v20;
        if ( !v27 )
        {
          LODWORD(v15) = v26;
        }
      }
      goto LABEL_48;
    }
    v23 = (_DWORD *)(v19 & 0xFFFFFFFFFFFFFFFEuLL);
    v24 = v15 - v13 + v22;
    if ( *((_BYTE *)v11 + 3) )
    {
      if ( v24 <= 0 )
      {
        v25 = (unsigned __int16)*v23;
LABEL_24:
        LODWORD(v15) = v24 + v25;
        v11 = v23;
        goto LABEL_28;
      }
    }
    else if ( v24 < 0 )
    {
      v25 = (unsigned __int16)*v23 + 1;
      goto LABEL_24;
    }
    LODWORD(v15) = v15 - v13 + v22;
    if ( v11 != v23 )
    {
      v18 = v20;
LABEL_48:
      *v10 = v11;
      if ( *((_BYTE *)v11 + 3) )
      {
        v36 = (void **)(v18 - 8);
        v10[1] = &v11[2 * (int)v15 + 4];
        v37 = *(v10 - 2);
        v38 = v37 + 16;
        v39 = (void **)(v37 + 8);
        if ( v18 <= v38 )
        {
          v36 = v39;
        }
        v40 = (struct NP_CONTEXT::NP_CTX *)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL));
        if ( **(_DWORD **)v40 != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal(v40, v36);
        }
      }
      else
      {
        v10[1] = &v11[4 * (int)v15 + 4];
      }
      v12 = *((_BYTE *)v11 + 3);
      goto LABEL_55;
    }
LABEL_28:
    *(v10 - 1) = v20;
    goto LABEL_48;
  }
LABEL_55:
  v41 = (_QWORD *)v10[1];
  v42 = *v11;
  if ( v12 )
  {
    memmove(v41 + 1, v41, (size_t)v11 + 8LL * (unsigned __int16)v42 + 16 - (_QWORD)v41);
    *v41 = *a3;
    ++a1[1];
  }
  else
  {
    memmove(v41 + 2, v41, (size_t)v11 + 16LL * (unsigned __int16)v42 - (_QWORD)v41 + 16);
    *(_OWORD *)v41 = *(_OWORD *)a3;
  }
  ++*(_WORD *)v11;
  return 0LL;
}
