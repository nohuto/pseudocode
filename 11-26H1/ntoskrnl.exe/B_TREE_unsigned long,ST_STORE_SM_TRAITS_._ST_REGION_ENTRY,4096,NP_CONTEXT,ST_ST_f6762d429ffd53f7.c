/*
 * XREFs of ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeFindLeafSibling@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultIterStart@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAUSEARCH_RESULT@1@PEAU1@KW4_BTREE_ITERATOR_DISPOSITION@1@@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmCombineBufferProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 *     ?StDmGetStatsBitmap@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAEPEA_K@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r12
  unsigned int v6; // ecx
  unsigned int v7; // eax
  _QWORD *v8; // r15
  int v9; // eax
  struct B_TREE_NODE_HDR *v10; // rsi
  unsigned int v11; // edi
  unsigned int v12; // eax
  int v13; // r8d
  unsigned int v14; // r12d
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // r11
  void **v18; // rcx
  _DWORD *v19; // r8
  int v20; // ecx
  int v21; // r11d
  __int64 v22; // rbp
  unsigned int v23; // r10d
  __int64 v24; // r9
  __int64 v25; // rbx
  unsigned int v26; // r9d
  __int64 v27; // r8
  int v29; // r9d
  unsigned int v30; // r12d
  __int64 v31; // rbx
  unsigned int v32; // r11d
  __int64 v33; // r10
  unsigned int v34; // ebx
  unsigned __int64 v35; // rax
  char *Pool3; // rax
  void *v37; // rdi
  unsigned int v38; // r15d
  _QWORD *v39; // [rsp+40h] [rbp-48h]
  __int64 v40; // [rsp+48h] [rbp-40h]
  __int64 v41; // [rsp+48h] [rbp-40h]
  int v44; // [rsp+A8h] [rbp+20h]

  v3 = a2;
  v4 = a3;
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
    a1,
    a3);
  if ( *(_DWORD *)(v4 + 24) == -1 )
  {
    v9 = 0;
    v8 = (_QWORD *)(v4 + 8);
  }
  else
  {
    if ( *(_QWORD *)a1 )
    {
      v6 = *(unsigned __int8 *)(*(_QWORD *)a1 + 2LL);
      v7 = *(_DWORD *)(v4 + 28);
      if ( v7 < v6 )
      {
        v34 = 2 * v7;
        if ( 2 * v7 < 8 )
        {
          v34 = 8;
        }
        if ( v6 >= v34 )
        {
          v34 = v6 + 8;
          if ( v6 + 8 < v6 )
          {
            return 3221225626LL;
          }
        }
        v35 = 16LL * v34;
        if ( v35 > 0xFFFFFFFF )
        {
          return 3221225626LL;
        }
        Pool3 = (char *)ExAllocatePool3(POOL_FLAG_NON_PAGED, (unsigned int)v35, 'rAms', &ExtendedParameters, 1u);
        v37 = Pool3;
        if ( !Pool3 )
        {
          return 3221225626LL;
        }
        v38 = 16 * *(_DWORD *)(v4 + 28);
        memset_0(&Pool3[v38], 0, 16 * v34 - v38);
        if ( v38 )
        {
          memmove(v37, *(const void **)v4, v38);
          ExFreePoolWithTag(*(PVOID *)v4, 0);
        }
        *(_QWORD *)v4 = v37;
        *(_DWORD *)(v4 + 28) = v34;
      }
    }
    v8 = *(_QWORD **)v4;
    v9 = 1;
    v3 = a2;
  }
  v10 = *(struct B_TREE_NODE_HDR **)a1;
  v39 = v8;
  v44 = v9;
  if ( *(_QWORD *)a1 )
  {
    while ( 1 )
    {
      v11 = -1;
      v12 = (unsigned __int16)*(_DWORD *)v10;
      if ( HIBYTE(*(_DWORD *)v10) )
      {
        break;
      }
      if ( (unsigned __int16)*(_DWORD *)v10 )
      {
        v29 = *(_DWORD *)(a1 + 392);
        v30 = v3 >> v29;
        v41 = (v3 & *(_DWORD *)(a1 + 396)) * *(_DWORD *)(a1 + 400);
        do
        {
          _BitScanReverse((unsigned int *)&v31, v30);
          v32 = *((_DWORD *)v10 + 4 * ((v12 + v11) >> 1) + 4) >> v29;
          _BitScanReverse((unsigned int *)&v33, v32);
          if ( *(_DWORD *)(*(unsigned int *)(a1 + 408)
                         + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v33 + 128) + 16LL * (v32 ^ (1 << v33)))
                         + (unsigned int)((*((_DWORD *)v10 + 4 * ((v12 + v11) >> 1) + 4) & *(_DWORD *)(a1 + 396))
                                        * *(_DWORD *)(a1 + 400))) > *(_DWORD *)(*(unsigned int *)(a1 + 408)
                                                                              + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v31 + 128)
                                                                                          + 16LL * (v30 ^ (1 << v31)))
                                                                              + v41) )
          {
            v12 = (v12 + v11) >> 1;
          }
          else
          {
            v11 = (v12 + v11) >> 1;
          }
          v29 = *(_DWORD *)(a1 + 392);
        }
        while ( v11 + 1 != v12 );
LABEL_12:
        v4 = a3;
        v8 = v39;
      }
LABEL_13:
      if ( *((_BYTE *)v10 + 3) )
      {
        *v8 = v10;
        v19 = (_DWORD *)((char *)v10 + 4 * v12 + 16);
        v8[1] = v19;
        if ( v44 )
        {
          *(_DWORD *)(v4 + 24) = (((__int64)v8 - *(_QWORD *)v4) >> 4) + 1;
        }
        if ( v12 >= (unsigned __int16)*(_DWORD *)v10 )
        {
          return 3221226021LL;
        }
        v20 = *(_DWORD *)(a1 + 392);
        v21 = *(_DWORD *)(a1 + 400);
        v22 = *(unsigned int *)(a1 + 408);
        v23 = *v19 >> v20;
        _BitScanReverse((unsigned int *)&v24, v23);
        _BitScanReverse((unsigned int *)&v25, a2 >> v20);
        v26 = *(_DWORD *)(*(_QWORD *)(16LL * (v23 ^ (1 << v24)) + *(_QWORD *)(a1 + 8 * v24 + 128))
                        + (unsigned int)(v21 * (*v19 & *(_DWORD *)(a1 + 396)))
                        + v22);
        v27 = *(_QWORD *)(16LL * ((a2 >> v20) ^ (1 << v25)) + *(_QWORD *)(a1 + 8 * v25 + 128))
            + v21 * (a2 & *(_DWORD *)(a1 + 396));
        if ( v26 < *(_DWORD *)(v27 + v22) || v26 > *(_DWORD *)(v27 + v22) )
        {
          return 3221226021LL;
        }
        else
        {
          return 0LL;
        }
      }
      if ( v44 )
      {
        *v8 = v10;
        v8[1] = (char *)v10 + 16 * v12 + 16;
        v8 += 2;
        v39 = v8;
      }
      if ( v12 )
      {
        v18 = (void **)((char *)v10 + 16 * v12 + 8);
      }
      else
      {
        v18 = (void **)((char *)v10 + 8);
      }
      if ( **(_DWORD **)(a1 + 16) == -1 || *((_BYTE *)v10 + 2) != 2 )
      {
        v10 = (struct B_TREE_NODE_HDR *)*v18;
        v3 = a2;
      }
      else
      {
        v10 = NP_CONTEXT::NpLeafRefInternal((struct NP_CONTEXT **)(a1 + 16), v18, 2 * (*(_BYTE *)(v4 + 32) & 1u));
        if ( !v10 )
        {
          return 3221225478LL;
        }
        v3 = a2;
      }
    }
    if ( !(unsigned __int16)*(_DWORD *)v10 )
    {
      goto LABEL_13;
    }
    v13 = *(_DWORD *)(a1 + 392);
    v14 = v3 >> v13;
    v40 = (v3 & *(_DWORD *)(a1 + 396)) * *(_DWORD *)(a1 + 400);
    do
    {
      v15 = *((_DWORD *)v10 + ((v12 + v11) >> 1) + 4) >> v13;
      _BitScanReverse((unsigned int *)&v16, v14);
      _BitScanReverse((unsigned int *)&v17, v15);
      if ( *(_DWORD *)(*(unsigned int *)(a1 + 408)
                     + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v17 + 128) + 16LL * (v15 ^ (1 << v17)))
                     + (unsigned int)((*((_DWORD *)v10 + ((v12 + v11) >> 1) + 4) & *(_DWORD *)(a1 + 396))
                                    * *(_DWORD *)(a1 + 400))) >= *(_DWORD *)(*(unsigned int *)(a1 + 408)
                                                                           + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v16 + 128)
                                                                                       + 16LL * (v14 ^ (1 << v16)))
                                                                           + v40) )
      {
        v12 = (v12 + v11) >> 1;
      }
      else
      {
        v11 = (v12 + v11) >> 1;
      }
      v13 = *(_DWORD *)(a1 + 392);
    }
    while ( v11 + 1 != v12 );
    goto LABEL_12;
  }
  if ( !v9 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
  }
  return 3221226021LL;
}
