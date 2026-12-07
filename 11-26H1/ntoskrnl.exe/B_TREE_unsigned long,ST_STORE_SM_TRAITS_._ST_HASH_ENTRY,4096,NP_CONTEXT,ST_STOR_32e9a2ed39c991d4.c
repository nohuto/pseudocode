/*
 * XREFs of ?BTreeSearchKey@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeFindLeafSibling@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmCombineBufferAddEntry@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_SM_PAGE_COMBINE_BUFFER@@PEAU_STDM_COMBINE_ENTRY_CACHE@1@PEAU_ST_PAGE_RECORD_EX@1@@Z
 *     ?StDmPageRecordRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@@Z
 * Callees:
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchKey(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  unsigned int v3; // esi
  __int64 v4; // r13
  unsigned int v6; // ecx
  unsigned int v7; // eax
  _QWORD *v8; // r15
  int v9; // eax
  struct B_TREE_NODE_HDR *v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // eax
  int v13; // r8d
  unsigned int v14; // r9d
  __int64 v15; // r15
  unsigned int v16; // r13d
  __int64 v17; // r11
  unsigned int v18; // ebp
  unsigned int v19; // r8d
  __int64 v20; // r10
  unsigned int v21; // r10d
  __int64 v22; // rdx
  void **v23; // rcx
  unsigned int *v24; // r8
  unsigned int v25; // ebp
  int v26; // ecx
  int v27; // r9d
  __int64 v28; // rbx
  __int64 v29; // r11
  __int64 v30; // rdi
  unsigned int v31; // r11d
  __int64 v32; // r8
  unsigned int v34; // ebx
  unsigned __int64 v35; // rax
  char *Pool3; // rax
  void *v37; // rdi
  unsigned int v38; // r15d
  int v39; // r8d
  unsigned int v40; // r9d
  unsigned int v41; // r13d
  __int64 v42; // r11
  unsigned int v43; // ebp
  unsigned int v44; // r8d
  __int64 v45; // r10
  unsigned int v46; // r10d
  __int64 v47; // rdx
  _QWORD *v48; // [rsp+48h] [rbp-50h]
  __int64 v49; // [rsp+50h] [rbp-48h]
  __int64 v50; // [rsp+50h] [rbp-48h]
  __int64 v51; // [rsp+58h] [rbp-40h]
  int v54; // [rsp+B8h] [rbp+20h]

  v3 = a2;
  v4 = a3;
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
    (_QWORD *)a1,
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
  v48 = v8;
  v54 = v9;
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
        v39 = *(_DWORD *)(a1 + 328);
        v40 = *(_DWORD *)(a1 + 332);
        v50 = *(unsigned int *)(a1 + 344);
        v41 = v3 >> v39;
        v51 = (v3 & v40) * *(_DWORD *)(a1 + 336);
        do
        {
          _BitScanReverse((unsigned int *)&v42, v41);
          v43 = *((_DWORD *)v10 + 4 * ((v12 + v11) >> 1) + 4);
          v44 = v43 >> v39;
          _BitScanReverse((unsigned int *)&v45, v44);
          v46 = *(_DWORD *)(v50
                          + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v45 + 64) + 16LL * ((1 << v45) ^ v44))
                          + (v43 & v40) * *(_DWORD *)(a1 + 336)
                          + 8);
          v47 = v50 + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v42 + 64) + 16LL * (v41 ^ (1 << v42)));
          if ( v46 < *(_DWORD *)(v47 + v51 + 8) || v46 <= *(_DWORD *)(v47 + v51 + 8) && v43 <= a2 )
          {
            v11 = (v12 + v11) >> 1;
          }
          else
          {
            v12 = (v12 + v11) >> 1;
          }
          v39 = *(_DWORD *)(a1 + 328);
          v40 = *(_DWORD *)(a1 + 332);
        }
        while ( v11 + 1 != v12 );
LABEL_12:
        v4 = a3;
        v8 = v48;
      }
LABEL_13:
      if ( *((_BYTE *)v10 + 3) )
      {
        *v8 = v10;
        v24 = (unsigned int *)((char *)v10 + 4 * v12 + 16);
        v8[1] = v24;
        if ( v54 )
        {
          *(_DWORD *)(v4 + 24) = (((__int64)v8 - *(_QWORD *)v4) >> 4) + 1;
        }
        if ( v12 >= (unsigned __int16)*(_DWORD *)v10 )
        {
          return 3221226021LL;
        }
        v25 = *v24;
        v26 = *(_DWORD *)(a1 + 328);
        v27 = *(_DWORD *)(a1 + 336);
        v28 = *(unsigned int *)(a1 + 344);
        _BitScanReverse((unsigned int *)&v29, *v24 >> v26);
        _BitScanReverse((unsigned int *)&v30, a2 >> v26);
        v31 = *(_DWORD *)(*(_QWORD *)(16LL * ((1 << v29) ^ (v25 >> v26)) + *(_QWORD *)(a1 + 8 * v29 + 64))
                        + v27 * (v25 & *(_DWORD *)(a1 + 332))
                        + v28
                        + 8);
        v32 = *(_QWORD *)(16LL * ((a2 >> v26) ^ (1 << v30)) + *(_QWORD *)(a1 + 8 * v30 + 64))
            + v27 * (a2 & *(_DWORD *)(a1 + 332));
        if ( v31 < *(_DWORD *)(v32 + v28 + 8) || v31 > *(_DWORD *)(v32 + v28 + 8) || v25 < a2 || v25 > a2 )
        {
          return 3221226021LL;
        }
        else
        {
          return 0LL;
        }
      }
      if ( v54 )
      {
        *v8 = v10;
        v8[1] = (char *)v10 + 16 * v12 + 16;
        v8 += 2;
        v48 = v8;
      }
      if ( v12 )
      {
        v23 = (void **)((char *)v10 + 16 * v12 + 8);
      }
      else
      {
        v23 = (void **)((char *)v10 + 8);
      }
      if ( **(_DWORD **)(a1 + 16) == -1 || *((_BYTE *)v10 + 2) != 2 )
      {
        v10 = (struct B_TREE_NODE_HDR *)*v23;
        v3 = a2;
      }
      else
      {
        v10 = NP_CONTEXT::NpLeafRefInternal((struct NP_CONTEXT **)(a1 + 16), v23, 2 * (*(_BYTE *)(v4 + 32) & 1u));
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
    v13 = *(_DWORD *)(a1 + 328);
    v14 = *(_DWORD *)(a1 + 332);
    v15 = *(unsigned int *)(a1 + 344);
    v16 = v3 >> v13;
    v49 = (v3 & v14) * *(_DWORD *)(a1 + 336);
    do
    {
      _BitScanReverse((unsigned int *)&v17, v16);
      v18 = *((_DWORD *)v10 + ((v12 + v11) >> 1) + 4);
      v19 = v18 >> v13;
      _BitScanReverse((unsigned int *)&v20, v19);
      v21 = *(_DWORD *)(v15
                      + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v20 + 64) + 16LL * ((1 << v20) ^ v19))
                      + (v18 & v14) * *(_DWORD *)(a1 + 336)
                      + 8);
      v22 = v15 + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v17 + 64) + 16LL * (v16 ^ (1 << v17)));
      if ( v21 >= *(_DWORD *)(v22 + v49 + 8) && (v21 > *(_DWORD *)(v22 + v49 + 8) || v18 >= a2) )
      {
        v12 = (v12 + v11) >> 1;
      }
      else
      {
        v11 = (v12 + v11) >> 1;
      }
      v13 = *(_DWORD *)(a1 + 328);
      v14 = *(_DWORD *)(a1 + 332);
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
