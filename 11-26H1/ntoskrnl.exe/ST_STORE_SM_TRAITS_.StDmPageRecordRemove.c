/*
 * XREFs of ?StDmPageRecordRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@@Z
 * Callers:
 *     ?StDmCombinePageRecords@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD_EX@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@1@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmPageRecordRemove(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // esi
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rax
  __int16 v11; // ax
  int v12; // ecx
  int v13; // eax
  __int64 v14; // r10
  unsigned __int64 v15; // r9
  unsigned int v16; // edx
  unsigned int v17; // r8d
  __int64 v18; // rcx
  __int64 result; // rax
  __int64 v20; // r11
  unsigned int v21; // ecx
  unsigned int v22; // edx

  v6 = (unsigned __int64)((unsigned int)a2 - ((a2 & 0xFFFFF000) + *(_DWORD *)(a1 + 472))) / *(_DWORD *)(a1 + 464)
     + (*(_DWORD *)((a2 & 0xFFFFFFFFFFFFF000uLL) + 0x10) << *(_DWORD *)(a1 + 456));
  v7 = *(_DWORD *)(a1 + 112);
  if ( v7 == -1 || !v7 )
  {
    v8 = a1 + 96;
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 88) + 16LL * (unsigned int)(v7 - 1);
  }
  if ( **(_DWORD **)(v8 + 8) != v6 )
  {
    NT_ASSERT("RegionEntry->PageRecordId == PageRecordId");
  }
  if ( (*(_DWORD *)(a1 + 184) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (_QWORD *)(a1 + 128),
      a1 + 152);
  }
  *(_DWORD *)(a1 + 184) &= ~1u;
  if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDeleteEx(
              a1 + 64,
              a3) < 0 )
  {
    NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
  }
  if ( (*(_DWORD *)(a1 + 776) & 0x100000) != 0 )
  {
    if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchKey(
                a1 + 128,
                v6,
                a1 + 152) < 0 )
    {
      NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
    }
    v9 = *(_DWORD *)(a1 + 176);
    if ( v9 == -1 || !v9 )
    {
      v10 = a1 + 160;
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 152) + 16LL * (unsigned int)(v9 - 1);
    }
    if ( **(_DWORD **)(v10 + 8) != v6 )
    {
      NT_ASSERT("HashEntry->PageRecordId == PageRecordId");
    }
    if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDeleteEx(
                a1 + 128,
                a1 + 152) < 0 )
    {
      NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
    }
  }
  v11 = *(_WORD *)(a2 + 4);
  if ( (v11 & 0xFFF) != 0 )
  {
    v12 = *(_DWORD *)(a1 + 816);
    v13 = v11 & 0xFFF;
  }
  else
  {
    v12 = 0;
    v13 = 4096;
  }
  v14 = *(_QWORD *)(a1 + 1368);
  v15 = (unsigned int)(*(_DWORD *)a2 >> *(_DWORD *)(a1 + 804));
  v16 = (unsigned int)(v12 + v13 + 15) >> 4;
  v17 = *(unsigned __int16 *)(v14 + 2 * v15);
  *(_WORD *)(v14 + 2 * v15) = v17 - v16;
  v18 = v17 >> 13;
  result = *(_DWORD *)(a1 + 8 * v18 + 1996) - v16;
  v20 = 2 * (v18 + 89);
  *(_DWORD *)(a1 + 8 * v18 + 1996) = result;
  if ( *(_DWORD *)(a1 + 16 * (v18 + 89)) != (_DWORD)v15 )
  {
    result = (unsigned int)(*(_DWORD *)(a1 + 800) + 1) >> 1;
    v21 = *(_WORD *)(v14 + 2 * v15) & 0x1FFF;
    v22 = v17 & 0x1FFF;
    if ( v22 < (unsigned int)result && (_WORD)v22 )
    {
      if ( v21 >= (unsigned int)result || (*(_WORD *)(v14 + 2 * v15) & 0x1FFF) == 0 )
      {
        --*(_DWORD *)(a1 + 1408);
        result = v15 & 7;
        *(_BYTE *)(*(_QWORD *)(a1 + 1400) + (v15 >> 3)) |= 1 << result;
      }
    }
    else if ( v21 < (unsigned int)result && (*(_WORD *)(v14 + 2 * v15) & 0x1FFF) != 0 )
    {
      result = v15 & 7;
      *(_BYTE *)(*(_QWORD *)(a1 + 1400) + (v15 >> 3)) &= ~(1 << result);
      ++*(_DWORD *)(a1 + 1408);
    }
  }
  if ( (*(_WORD *)(v14 + 2 * v15) & 0x1FFF) == 0 && (_DWORD)v15 != *(_DWORD *)(a1 + 8 * v20) )
  {
    return ST_STORE<SM_TRAITS>::StReleaseRegion(a1, v15);
  }
  return result;
}
