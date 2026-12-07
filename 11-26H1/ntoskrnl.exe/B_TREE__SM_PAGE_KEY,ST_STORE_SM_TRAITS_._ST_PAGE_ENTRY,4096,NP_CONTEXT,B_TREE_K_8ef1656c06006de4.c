/*
 * XREFs of ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeFindLeafSibling@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 * Callees:
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 *     SmArrayGrow
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
        struct NP_CONTEXT **a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ecx
  _QWORD *v8; // rdi
  int v9; // ebp
  struct B_TREE_NODE_HDR *v10; // r9
  unsigned int v11; // edx
  unsigned int v12; // eax
  void **v13; // rcx
  _DWORD *v14; // r8
  __int64 result; // rax

  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
    a1,
    a3);
  if ( *(_DWORD *)(a3 + 24) == -1 )
  {
    v9 = 0;
    v8 = (_QWORD *)(a3 + 8);
  }
  else
  {
    if ( *a1 )
    {
      v7 = *((unsigned __int8 *)*a1 + 2);
      if ( *(_DWORD *)(a3 + 28) < v7 && !(unsigned int)SmArrayGrow(v7, v6, (unsigned int *)(a3 + 28), (const void **)a3) )
      {
        return 3221225626LL;
      }
    }
    v8 = *(_QWORD **)a3;
    v9 = 1;
  }
  v10 = *a1;
  if ( *a1 )
  {
    while ( 1 )
    {
      v11 = -1;
      v12 = (unsigned __int16)*(_DWORD *)v10;
      if ( HIBYTE(*(_DWORD *)v10) )
      {
        if ( (unsigned __int16)*(_DWORD *)v10 )
        {
          do
          {
            if ( *((_DWORD *)v10 + 2 * ((v12 + v11) >> 1) + 4) < a2 )
            {
              v11 = (v12 + v11) >> 1;
            }
            else
            {
              v12 = (v12 + v11) >> 1;
            }
          }
          while ( v11 + 1 != v12 );
        }
      }
      else if ( (unsigned __int16)*(_DWORD *)v10 )
      {
        do
        {
          if ( *((_DWORD *)v10 + 4 * ((v12 + v11) >> 1) + 4) > a2 )
          {
            v12 = (v12 + v11) >> 1;
          }
          else
          {
            v11 = (v12 + v11) >> 1;
          }
        }
        while ( v11 + 1 != v12 );
      }
      if ( *((_BYTE *)v10 + 3) )
      {
        break;
      }
      if ( v9 )
      {
        *v8 = v10;
        v8[1] = (char *)v10 + 16 * v12 + 16;
        v8 += 2;
      }
      if ( v12 )
      {
        v13 = (void **)((char *)v10 + 16 * v12 + 8);
      }
      else
      {
        v13 = (void **)((char *)v10 + 8);
      }
      if ( *(_DWORD *)a1[2] == -1 || *((_BYTE *)v10 + 2) != 2 )
      {
        v10 = (struct B_TREE_NODE_HDR *)*v13;
      }
      else
      {
        v10 = NP_CONTEXT::NpLeafRefInternal(a1 + 2, v13, 2 * (*(_BYTE *)(a3 + 32) & 1u));
        if ( !v10 )
        {
          return 3221225478LL;
        }
      }
    }
    *v8 = v10;
    v14 = (_DWORD *)((char *)v10 + 8 * v12 + 16);
    v8[1] = v14;
    if ( v9 )
    {
      *(_DWORD *)(a3 + 24) = (((__int64)v8 - *(_QWORD *)a3) >> 4) + 1;
    }
    if ( v12 < (unsigned __int16)*(_DWORD *)v10 && *v14 == a2 )
    {
      return 0LL;
    }
    return 3221226021LL;
  }
  if ( v9 )
  {
    return 3221226021LL;
  }
  *v8 = 0LL;
  result = 3221226021LL;
  v8[1] = 0LL;
  return result;
}
