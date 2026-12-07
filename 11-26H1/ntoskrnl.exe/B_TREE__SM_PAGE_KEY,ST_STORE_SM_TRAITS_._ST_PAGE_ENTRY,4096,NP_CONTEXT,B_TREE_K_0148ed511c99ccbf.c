/*
 * XREFs of ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeMergeNodes@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callees:
 *     ?BTreeMergeNodes@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeRedistribute@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ?NpLeafRemoveInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteEx(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 *v4; // rdi
  _DWORD *v5; // rbx
  char *v6; // rcx
  int v7; // eax
  __int64 v8; // rbp
  __int64 v9; // rax
  unsigned int v10; // r13d
  __int64 v11; // rbp
  __int64 v12; // rbp
  size_t v13; // rbp
  __int64 v14; // rdx
  int v15; // edx
  unsigned __int64 v16; // rbp
  unsigned int v17; // edx
  _DWORD *v18; // rax
  _QWORD *v19; // rcx
  unsigned __int64 v20; // rsi
  unsigned int v22; // eax
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r14
  void **v29; // rdx
  unsigned __int64 v30; // rsi
  int v31; // eax
  __int64 v32; // rax
  _DWORD *v33; // r9
  _QWORD *v34; // rcx
  unsigned __int64 v35; // rdx

  v4 = (unsigned __int64 *)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
  v5 = (_DWORD *)*v4;
  v6 = (char *)v4[1];
  v7 = *(_DWORD *)*v4;
  v8 = (unsigned __int16)v7;
  if ( *(_BYTE *)(*v4 + 3) )
  {
    v9 = 8LL;
    v10 = 255;
    v11 = 8 * v8 - (_QWORD)v6 + 8;
  }
  else
  {
    v12 = 16LL * (unsigned __int16)v7;
    v9 = 16LL;
    v11 = v12 - (_QWORD)v6;
    v10 = 127;
  }
  v13 = (size_t)v5 + v11;
  if ( v13 )
  {
    memmove(v6, &v6[v9], v13);
  }
  --*(_WORD *)v5;
  if ( *((_BYTE *)v5 + 3) )
  {
    --*(_QWORD *)(a1 + 8);
  }
  if ( *(_DWORD **)a1 == v5 )
  {
    if ( !(unsigned __int16)*v5 && !*((_BYTE *)v5 + 3) )
    {
      memmove(v4, v4 + 2, 16LL * (unsigned int)(*(_DWORD *)(a2 + 28) - 1));
      --*(_DWORD *)(a2 + 24);
      v14 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)v14 == -1 || *((_BYTE *)v5 + 2) != 2 )
      {
        *(_QWORD *)a1 = *((_QWORD *)v5 + 1);
      }
      else
      {
        v15 = v5[2];
        if ( (v15 & 1) != 0 )
        {
          if ( (v15 & 2) != 0 )
          {
            v17 = ((unsigned __int16)(v15 + 4) ^ (unsigned __int16)v15) & 0xFFC ^ v15;
          }
          else
          {
            v17 = v15 & 0xFFFFF001 | 6;
          }
          v5[2] = v17;
          v16 = *((_QWORD *)v5 + 1) & 0xFFFFFFFFFFFFF000uLL;
          if ( **(_DWORD **)(a1 + 16) != -1 )
          {
            NP_CONTEXT::NpLeafRemoveInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), (void **)v5 + 1);
          }
        }
        else
        {
          v16 = 0LL;
        }
        v18 = *(_DWORD **)(a1 + 16);
        *(_QWORD *)a1 = v16;
        if ( *v18 != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), (void **)v5 + 1);
        }
        if ( **(_DWORD **)(a1 + 16) != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), (void **)v5 + 1);
        }
        if ( **(_DWORD **)(a1 + 16) != -1 )
        {
          NP_CONTEXT::NpLeafRemoveInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), (void **)v5 + 1);
        }
        v14 = *(_QWORD *)(a1 + 16);
      }
      if ( *((_BYTE *)v5 + 3)
        && (v19 = *(_QWORD **)(v14 + 72), --*(_DWORD *)(v14 + 40), *v19 < (unsigned __int64)*(unsigned int *)(v14 + 4)) )
      {
        *(_QWORD *)v5 = *v19 + 1LL;
        **(_QWORD **)(v14 + 72) = v5;
        *(_QWORD *)(v14 + 72) = v5;
      }
      else
      {
        ExFreePoolWithTag(v5, 0);
      }
    }
  }
  else
  {
    if ( (unsigned __int16)*v5 < v10 )
    {
      v20 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeRedistribute(
              a1,
              (__int64 *)a2);
      if ( !v20 )
      {
        return 3221225478LL;
      }
      v22 = (unsigned __int16)*v5;
      if ( v22 < v10 )
      {
        B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeMergeNodes(
          a1,
          (__int64 *)a2,
          v20);
        v4 = (unsigned __int64 *)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
        if ( (v20 & 1) != 0 )
        {
          v30 = v20 & 0xFFFFFFFFFFFFFFFEuLL;
          *v4 = v30;
          v31 = *(_DWORD *)v30;
          if ( *(_BYTE *)(v30 + 3) )
          {
            v32 = 8LL * (unsigned __int16)v31 + 16 - v13;
          }
          else
          {
            v32 = 16LL * (unsigned __int16)v31 - v13 + 16;
          }
          v4[1] = v30 + v32;
        }
      }
      else
      {
        if ( (v20 & 1) != 0 )
        {
          v23 = v4[1];
          v24 = v22 - v10 + 1;
          if ( *((_BYTE *)v5 + 3) )
          {
            v25 = v23 + 8 * v24;
          }
          else
          {
            v25 = v23 + 16 * v24;
          }
          v4[1] = v25;
        }
        if ( *((_BYTE *)v5 + 3) )
        {
          v26 = *(v4 - 1);
          v27 = *(v4 - 2);
          v28 = 32LL * !(v20 & 1);
          v29 = (void **)(v28 + v26 - 16 <= (unsigned __int64)(v27 + 16) ? v27 + 8 : v28 + v26 - 24);
          if ( **(_DWORD **)(a1 + 16) != -1 )
          {
            NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), v29);
          }
        }
      }
    }
    v33 = (_DWORD *)v4[1];
    if ( v33 == (_DWORD *)(*v4 + 16) )
    {
      if ( *(_BYTE *)(*v4 + 3) )
      {
        v34 = (_QWORD *)(*(_QWORD *)a2 + 16 * (*(unsigned int *)(a2 + 24) - 2LL));
        if ( (unsigned __int64)v34 >= *(_QWORD *)a2 )
        {
          while ( 1 )
          {
            v35 = v34[1];
            if ( v35 > *v34 + 16LL )
            {
              break;
            }
            v34 -= 2;
            if ( (unsigned __int64)v34 < *(_QWORD *)a2 )
            {
              return 0LL;
            }
          }
          *(_DWORD *)(v35 - 16) = *v33;
        }
      }
    }
  }
  return 0LL;
}
