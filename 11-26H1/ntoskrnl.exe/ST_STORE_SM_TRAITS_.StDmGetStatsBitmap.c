/*
 * XREFs of ?StDmGetStatsBitmap@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAEPEA_K@Z
 * Callers:
 *     ?StGetStatsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@W4_ST_STATS_LEVEL@@PEAU_ST_STATS@@PEAK@Z
 * Callees:
 *     ?BTreeFindLeafSibling@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmGetStatsBitmap(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rax
  __int64 *v5; // rsi
  __int64 v9; // rbp
  unsigned __int64 v10; // rdi
  __int64 v11; // r14
  __int64 v12; // rax
  __int64 LeafSibling; // rax
  __int64 v14; // r9
  unsigned int v15; // r9d
  __int64 v16; // r11
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int64 v19; // r10
  __int16 v20; // cx
  __int64 v21; // rax
  int v22; // ecx
  int v23; // r9d
  signed int v24; // r9d
  unsigned int v25; // eax
  unsigned __int64 v26; // r8
  char v27; // cl
  _OWORD v29[4]; // [rsp+20h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 72);
  v5 = (__int64 *)(a1 + 64);
  v9 = 0LL;
  v29[0] = 0LL;
  if ( v4 )
  {
    if ( (*(_DWORD *)(a1 + 56) & 1) == 0 )
    {
      B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
        (struct NP_CONTEXT **)a1,
        a1 + 24);
    }
    *(_DWORD *)(a1 + 56) |= 1u;
    if ( (*(_DWORD *)(a1 + 120) & 1) == 0 )
    {
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
        v5,
        a1 + 88);
    }
    *(_DWORD *)(a1 + 120) |= 1u;
    ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, *(_QWORD *)(a1 + 760));
    **(_DWORD **)(a1 + 760) = 0;
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
      (__int64)v5,
      *(_DWORD *)(a1 + 768),
      a1 + 88);
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorFromSearchResult(
      (__int64)v5,
      (__int64)v29,
      a1 + 88);
    v10 = *((_QWORD *)&v29[0] + 1);
    v11 = *(_QWORD *)&v29[0];
    while ( 1 )
    {
      if ( !v11 )
      {
LABEL_29:
        *(_QWORD *)&v29[0] = v11;
        break;
      }
      v10 += 4LL;
      v12 = (unsigned __int16)*(_DWORD *)v11 + 4LL;
      *((_QWORD *)&v29[0] + 1) = v10;
      if ( v10 >= v11 + 4 * v12 )
      {
        if ( **(_DWORD **)((a1 + 80) & -(__int64)(v5 != 0LL)) == -1 )
        {
          LeafSibling = *(_QWORD *)(v11 + 8);
        }
        else
        {
          LeafSibling = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeFindLeafSibling(
                          v5,
                          v11);
          if ( LeafSibling == -1 )
          {
            v14 = -1LL;
            goto LABEL_17;
          }
        }
        if ( !LeafSibling )
        {
          v14 = 0LL;
          goto LABEL_17;
        }
        v10 = LeafSibling + 16;
        v11 = LeafSibling;
        *((_QWORD *)&v29[0] + 1) = LeafSibling + 16;
      }
      v14 = v10;
LABEL_17:
      if ( !v14 )
      {
        goto LABEL_29;
      }
      v15 = *(_DWORD *)v14;
      v16 = *(unsigned int *)(a1 + 472);
      v17 = v15 >> *(_DWORD *)(a1 + 456);
      _BitScanReverse(&v18, v17);
      v19 = *(_DWORD *)(a1 + 464) * (v15 & *(_DWORD *)(a1 + 460))
          + *(_QWORD *)(*(_QWORD *)(a1 + 8LL * v18 + 192) + 16LL * (v17 ^ (1 << v18)));
      v20 = *(_WORD *)(v16 + v19 + 4);
      if ( (v20 & 0xFFF) != 0 )
      {
        v21 = v20 & 0xFFF;
      }
      else
      {
        v21 = 4096LL;
      }
      v9 += v21;
      if ( (v20 & 0xFFF) != 0 )
      {
        v22 = v20 & 0xFFF;
      }
      else
      {
        v22 = 4096;
      }
      v23 = 0;
      if ( v22 != 4096 )
      {
        v23 = *(_DWORD *)(a1 + 816);
      }
      v24 = (unsigned int)(v22 + v23 + 15) >> 4;
      v25 = *(_DWORD *)(v16 + v19) / a2;
      if ( v24 )
      {
        do
        {
          v26 = (unsigned __int64)v25 >> 3;
          v27 = v25++ & 7;
          v24 -= a2;
          *(_BYTE *)(a3 + v26) |= 1 << v27;
        }
        while ( v24 > 0 );
      }
    }
  }
  *a4 = v9;
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
    v29,
    v5);
  return 0LL;
}
