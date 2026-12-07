/*
 * XREFs of ?StDmCombineBufferProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 * Callers:
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ?BTreeFindPreviousEntry@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultIterStart@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAUSEARCH_RESULT@1@PEAU1@KW4_BTREE_ITERATOR_DISPOSITION@1@@Z
 *     ?SmStCompareRegionData@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 *     ?StDmCombinePageRecords@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD_EX@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@1@Z
 *     ExFreePoolWithTag
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCombineBufferProcess(
        __int64 a1,
        unsigned __int16 **a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rcx
  int v7; // edi
  unsigned __int16 *v8; // r14
  unsigned __int16 *v9; // rdi
  int v10; // esi
  unsigned __int16 *v11; // rsi
  _DWORD *PreviousEntry; // rax
  unsigned int v13; // edx
  unsigned int v14; // ecx
  __int64 v15; // r14
  PVOID *v16; // rax
  _DWORD *v17; // rax
  unsigned int v18; // edx
  unsigned int v19; // ecx
  __int64 v20; // r9
  PVOID P[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v23; // [rsp+30h] [rbp-28h]
  __int64 v24; // [rsp+40h] [rbp-18h]

  v24 = 0LL;
  v5 = *(_QWORD *)(a1 + 792);
  v23 = 0LL;
  DWORD2(v23) = -1;
  LODWORD(v24) = 1;
  *(_OWORD *)P = 0LL;
  v7 = SMKM_STORE<SM_TRAITS>::SmStCompareRegionData(v5, a2, a3, a4);
  if ( v7 >= 0 )
  {
    v8 = *a2;
    v9 = v8 + 4;
    v10 = (*((_DWORD *)v8 + 2) >> 4) | (*(_DWORD *)v8 << *(_DWORD *)(a1 + 804));
    if ( (*(_BYTE *)(a1 + 120) & 1) != 0 )
    {
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
        (_QWORD *)(a1 + 64),
        a1 + 88);
    }
    *(_DWORD *)(a1 + 120) &= ~1u;
    **(_DWORD **)(a1 + 760) = v10;
    if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultIterStart(
                a1 + 88,
                a1 + 64,
                *(_DWORD *)(a1 + 768)) < 0 )
    {
      NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
    }
    v11 = (unsigned __int16 *)((char *)v8 + v8[3]);
    while ( v9 < v11 )
    {
      if ( *((_BYTE *)v9 + 7) < 0x10u )
      {
        *(_DWORD *)v9 >>= 4;
        do
        {
          PreviousEntry = (_DWORD *)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeFindPreviousEntry(
                                      a1 + 64,
                                      a1 + 88);
          v13 = *PreviousEntry >> *(_DWORD *)(a1 + 456);
          _BitScanReverse(&v14, v13);
          v15 = *(unsigned int *)(a1 + 472)
              + (unsigned int)(*(_DWORD *)(a1 + 464) * (*PreviousEntry & *(_DWORD *)(a1 + 460)))
              + *(_QWORD *)(*(_QWORD *)(a1 + 8LL * v14 + 192) + 16LL * (v13 ^ (1 << v14)));
        }
        while ( (*(_DWORD *)v15 & *(_DWORD *)(a1 + 800)) != *(_DWORD *)v9 );
        if ( *(_WORD *)(v15 + 6) <= 1u )
        {
          **(_DWORD **)(a1 + 760) = (*(_DWORD *)&v9[4 * *((unsigned __int8 *)v9 + 7) + 6] >> 4) | (*(_DWORD *)&v9[4 * *((unsigned __int8 *)v9 + 7) + 4] << *(_DWORD *)(a1 + 804));
          if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
                      a1 + 64,
                      *(_DWORD *)(a1 + 768),
                      (__int64)P) >= 0 )
          {
            if ( DWORD2(v23) == -1 || !DWORD2(v23) )
            {
              v16 = &P[1];
            }
            else
            {
              v16 = (PVOID *)((char *)P[0] + 16 * (unsigned int)(DWORD2(v23) - 1));
            }
            v17 = v16[1];
            v18 = *v17 >> *(_DWORD *)(a1 + 456);
            _BitScanReverse(&v19, v18);
            v20 = *(unsigned int *)(a1 + 472)
                + (unsigned int)(*(_DWORD *)(a1 + 464) * (*v17 & *(_DWORD *)(a1 + 460)))
                + *(_QWORD *)(*(_QWORD *)(a1 + 8LL * v19 + 192) + 16LL * (v18 ^ (1 << v19)));
            if ( *(_WORD *)(v20 + 6) != 0xFFFF )
            {
              ST_STORE<SM_TRAITS>::StDmCombinePageRecords(a1, v15, a1 + 88, v20);
            }
          }
        }
      }
      v9 += 4 * *((unsigned __int8 *)v9 + 6) + 4;
    }
    v7 = 0;
  }
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
    (_QWORD *)(a1 + 64),
    (__int64)P);
  if ( DWORD2(v23) != -1 && P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  return (unsigned int)v7;
}
