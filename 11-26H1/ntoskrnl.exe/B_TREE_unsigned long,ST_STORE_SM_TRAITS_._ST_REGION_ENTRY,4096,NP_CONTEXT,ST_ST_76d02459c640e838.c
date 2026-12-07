/*
 * XREFs of ?BTreeFindPreviousEntry@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?StDmCombineBufferProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 * Callees:
 *     ?BTreeFindLeafSiblingEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@K@Z
 */

unsigned __int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeFindPreviousEntry(
        __int64 a1,
        __int64 a2)
{
  int v2; // eax
  __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rcx

  v2 = *(_DWORD *)(a2 + 24);
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = 16LL * (unsigned int)(v2 - 1);
  v5 = *(_QWORD *)a2;
  *(_QWORD *)(v4 + v5 + 8) -= 4LL;
  result = *(_QWORD *)(v4 + v5 + 8);
  v7 = *(_QWORD *)(v4 + v5) + 16LL;
  if ( result < v7 )
  {
    *(_QWORD *)(v4 + v5 + 8) = v7;
    result = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeFindLeafSiblingEx(
               a1,
               a2,
               2);
    if ( result )
    {
      if ( result == -1LL )
      {
        return -1LL;
      }
      else
      {
        result += 4 * ((unsigned int)(unsigned __int16)*(_DWORD *)result - 1 + 4LL);
        *(_QWORD *)(v4 + v5 + 8) = result;
      }
    }
  }
  return result;
}
