/*
 * XREFs of ?BTreeFindSeperatorIndexEntry@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAKPEAUSEARCH_RESULT@1@KPEAUPATH_ENTRY@1@@Z
 * Callers:
 *     ?BTreeFindLeafSiblingEx@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeFindSeperatorIndexEntry(
        __int64 a1,
        int a2,
        _QWORD *a3)
{
  _QWORD *i; // rax
  unsigned __int64 v5; // r8
  __int64 result; // rax
  __int128 v7; // xmm0

  for ( i = (_QWORD *)(*(_QWORD *)a1 + 16LL * *(unsigned int *)(a1 + 24) - 32); ; i -= 2 )
  {
    if ( (unsigned __int64)i < *(_QWORD *)a1 )
    {
      return 0LL;
    }
    if ( a2 )
    {
      break;
    }
    v5 = i[1];
    if ( v5 > *i + 16LL )
    {
      *a3 = *i;
      a3[1] = v5 - 16;
      return 1LL;
    }
LABEL_5:
    ;
  }
  if ( i[1] >= 16 * (unsigned __int64)(unsigned __int16)*(_DWORD *)*i + *i + 16LL )
  {
    goto LABEL_5;
  }
  v7 = *(_OWORD *)i;
  result = 1LL;
  *(_OWORD *)a3 = v7;
  return result;
}
