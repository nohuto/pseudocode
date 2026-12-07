/*
 * XREFs of ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 * Callers:
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 * Callees:
 *     ?BTreeFindLeafSiblingEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultIterStart@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAUSEARCH_RESULT@1@PEAU1@KW4_BTREE_ITERATOR_DISPOSITION@1@@Z
 *     ?StDmCombineBufferAddEntry@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_SM_PAGE_COMBINE_BUFFER@@PEAU_STDM_COMBINE_ENTRY_CACHE@1@PEAU_ST_PAGE_RECORD_EX@1@@Z
 *     ?StDmCombineBufferProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ExAllocatePool3
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCombineRegion(__int64 a1, int a2)
{
  unsigned __int16 *v2; // rbx
  unsigned __int16 *Pool3; // rax
  int v6; // ecx
  int v7; // esi
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  int v10; // eax
  __int64 v11; // r14
  __int64 v12; // rsi
  unsigned __int64 v13; // rax
  unsigned int v14; // edx
  unsigned int v15; // ecx
  __int64 v16; // rsi
  __int64 result; // rax
  _DWORD *LeafSibling; // rax
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  int v20; // [rsp+38h] [rbp-8h]
  unsigned __int16 *v21; // [rsp+90h] [rbp+50h] BYREF

  v2 = *(unsigned __int16 **)(a1 + 1376);
  if ( v2 )
  {
    v21 = *(unsigned __int16 **)(a1 + 1376);
    Pool3 = v2;
    *(_QWORD *)(a1 + 1376) = 0LL;
  }
  else
  {
    Pool3 = (unsigned __int16 *)ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x1000uLL, 'tSms', &ExtendedParameters, 1u);
    v21 = Pool3;
    v2 = Pool3;
    if ( !Pool3 )
    {
      result = 3221225626LL;
      goto LABEL_19;
    }
  }
  *(_DWORD *)Pool3 = a2;
  *((_DWORD *)Pool3 + 1) = 528384;
  v6 = *(_DWORD *)(a1 + 804);
  v19 = 0LL;
  v7 = *(_DWORD *)(a1 + 800) | (a2 << v6);
  v20 = 0;
  if ( (*(_DWORD *)(a1 + 120) & 1) == 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (_QWORD *)(a1 + 64),
      a1 + 88);
  }
  *(_DWORD *)(a1 + 120) |= 1u;
  ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, *(_QWORD *)(a1 + 760));
  **(_DWORD **)(a1 + 760) = v7;
  if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultIterStart(
              a1 + 88,
              a1 + 64,
              *(_DWORD *)(a1 + 768)) < 0 )
  {
    NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
  }
  while ( 1 )
  {
    v10 = *(_DWORD *)(a1 + 112);
    if ( !v10 )
    {
      break;
    }
    v11 = *(_QWORD *)(a1 + 88);
    v12 = 16LL * (unsigned int)(v10 - 1);
    *(_QWORD *)(v11 + v12 + 8) -= 4LL;
    v9 = *(_QWORD *)(v11 + v12 + 8);
    v13 = *(_QWORD *)(v11 + v12) + 16LL;
    if ( v9 >= v13 )
    {
      goto LABEL_8;
    }
    *(_QWORD *)(v11 + v12 + 8) = v13;
    LeafSibling = (_DWORD *)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeFindLeafSiblingEx(
                              a1 + 64,
                              a1 + 88,
                              2);
    if ( !LeafSibling )
    {
      break;
    }
    if ( LeafSibling != (_DWORD *)-1LL )
    {
      v9 = (unsigned __int64)&LeafSibling[(unsigned __int16)*LeafSibling + 3];
      *(_QWORD *)(v11 + v12 + 8) = v9;
LABEL_8:
      if ( !v9 )
      {
        break;
      }
      goto LABEL_9;
    }
    v9 = -1LL;
LABEL_9:
    v9 = *(unsigned int *)v9;
    v14 = (unsigned int)v9 >> *(_DWORD *)(a1 + 456);
    _BitScanReverse(&v15, v14);
    v8 = 2LL * (v14 ^ (1 << v15));
    v16 = *(unsigned int *)(a1 + 472)
        + *(_DWORD *)(a1 + 464) * ((unsigned int)v9 & *(_DWORD *)(a1 + 460))
        + *(_QWORD *)(*(_QWORD *)(a1 + 8LL * v15 + 192) + 16LL * (v14 ^ (1 << v15)));
    if ( *(_DWORD *)v16 >> *(_DWORD *)(a1 + 804) != a2 )
    {
      break;
    }
    if ( *(_WORD *)(v16 + 6) <= 1u
      && (unsigned int)ST_STORE<SM_TRAITS>::StDmCombineBufferAddEntry(a1, (unsigned int *)v2, (unsigned int *)&v19, v16) == -2147483643 )
    {
      result = ST_STORE<SM_TRAITS>::StDmCombineBufferProcess(a1, &v21, v8, (struct _KLOCK_ENTRIES *)v9);
      if ( (int)result < 0 )
      {
        goto LABEL_23;
      }
      if ( (*(_DWORD *)(a1 + 120) & 1) == 0 )
      {
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
          (_QWORD *)(a1 + 64),
          a1 + 88);
      }
      *(_DWORD *)(a1 + 120) |= 1u;
      **(_DWORD **)(a1 + 760) = *(_DWORD *)v16;
      if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultIterStart(
                  a1 + 88,
                  a1 + 64,
                  *(_DWORD *)(a1 + 768)) < 0 )
      {
        NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
      }
      v2 = v21;
      v19 = 0LL;
      v20 = 0;
      *(_DWORD *)v21 = a2;
      *((_DWORD *)v2 + 1) = 528384;
    }
  }
  if ( v2 + 4 >= (unsigned __int16 *)((char *)v2 + v2[3]) )
  {
LABEL_18:
    result = 0LL;
    goto LABEL_19;
  }
  result = ST_STORE<SM_TRAITS>::StDmCombineBufferProcess(a1, &v21, v8, (struct _KLOCK_ENTRIES *)v9);
  if ( (int)result >= 0 )
  {
    v2 = v21;
    goto LABEL_18;
  }
LABEL_23:
  v2 = v21;
LABEL_19:
  if ( v2 )
  {
    *(_QWORD *)(a1 + 1376) = v2;
  }
  return result;
}
