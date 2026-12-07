/*
 * XREFs of ?BTreeFindNextEntry@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAU_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 * Callees:
 *     ?BTreeFindLeafSiblingEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@K@Z
 */

unsigned __int64 __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindNextEntry(
        __int64 a1,
        __int64 a2)
{
  int v2; // eax
  __int64 v4; // rbx
  __int64 v5; // rdi
  int *v6; // r10
  unsigned __int64 result; // rax
  int v8; // r11d
  int *v9; // rcx

  v2 = *(_DWORD *)(a2 + 24);
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = 16LL * (unsigned int)(v2 - 1);
  v5 = *(_QWORD *)a2;
  *(_QWORD *)(v4 + v5 + 8) += 8LL;
  v6 = *(int **)(v4 + v5);
  result = *(_QWORD *)(v4 + v5 + 8);
  v8 = *v6;
  if ( result >= (unsigned __int64)&v6[2 * (unsigned __int16)*v6 + 4] )
  {
    v9 = v6 + 4;
    if ( (_WORD)v8 )
    {
      v9 = &v6[2 * (unsigned __int16)v8 + 2];
    }
    *(_QWORD *)(v4 + v5 + 8) = v9;
    result = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindLeafSiblingEx(
               a1,
               a2,
               (__int64)&v6[2 * (unsigned __int16)v8 + 2]);
    if ( result )
    {
      if ( result == -1LL )
      {
        return -1LL;
      }
      else
      {
        result += 16LL;
        *(_QWORD *)(v4 + v5 + 8) = result;
      }
    }
  }
  return result;
}
