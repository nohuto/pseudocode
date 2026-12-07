/*
 * XREFs of ?BTreeInsert@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callees:
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 *     SmArrayGrow
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeInsert(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  unsigned int v3; // esi
  unsigned int *v4; // rbx
  __int64 v5; // r13
  __int64 v7; // rdx
  unsigned int v8; // ecx
  struct B_TREE_NODE_HDR **v9; // r15
  int v10; // eax
  struct B_TREE_NODE_HDR *v11; // rdi
  void **v12; // rcx
  unsigned int v13; // ebx
  unsigned int v14; // eax
  int v15; // r8d
  unsigned int v16; // r9d
  __int64 v17; // r15
  unsigned int v18; // r13d
  __int64 v19; // r11
  unsigned int v20; // ebp
  unsigned int v21; // r8d
  __int64 v22; // r10
  unsigned int v23; // r10d
  __int64 v24; // rdx
  struct B_TREE_NODE_HDR *v25; // r8
  unsigned int v26; // ebp
  int v27; // ecx
  int v28; // r9d
  __int64 v29; // rbx
  __int64 v30; // r11
  __int64 v31; // rdi
  unsigned int v32; // r11d
  __int64 v33; // r8
  int v35; // r8d
  unsigned int v36; // r9d
  unsigned int v37; // r13d
  __int64 v38; // r11
  unsigned int v39; // ebp
  unsigned int v40; // r8d
  __int64 v41; // r10
  unsigned int v42; // r10d
  __int64 v43; // rdx
  int v44; // [rsp+20h] [rbp-68h]
  struct B_TREE_NODE_HDR **v45; // [rsp+38h] [rbp-50h]
  __int64 v46; // [rsp+40h] [rbp-48h]
  __int64 v47; // [rsp+40h] [rbp-48h]
  __int64 v48; // [rsp+48h] [rbp-40h]
  unsigned int v51; // [rsp+A8h] [rbp+20h]

  v3 = *a2;
  v4 = a2;
  v51 = *a2;
  v5 = a3;
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
    (_QWORD *)a1,
    a3);
  if ( *(_DWORD *)(v5 + 24) == -1 )
  {
    v10 = 0;
    v9 = (struct B_TREE_NODE_HDR **)(v5 + 8);
  }
  else
  {
    if ( *(_QWORD *)a1 )
    {
      v8 = *(unsigned __int8 *)(*(_QWORD *)a1 + 2LL);
      if ( *(_DWORD *)(v5 + 28) < v8 && !(unsigned int)SmArrayGrow(v8, v7, (unsigned int *)(v5 + 28), (const void **)v5) )
      {
        return 3221225626LL;
      }
    }
    v9 = *(struct B_TREE_NODE_HDR ***)v5;
    v10 = 1;
  }
  v11 = *(struct B_TREE_NODE_HDR **)a1;
  v45 = v9;
  v44 = v10;
  if ( !*(_QWORD *)a1 )
  {
    if ( !v10 )
    {
      *v9 = 0LL;
      v9[1] = 0LL;
    }
    return B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeInsertEx(
             (_QWORD *)a1,
             v5,
             v4);
  }
  while ( 1 )
  {
    v13 = -1;
    v14 = (unsigned __int16)*(_DWORD *)v11;
    if ( HIBYTE(*(_DWORD *)v11) )
    {
      if ( (unsigned __int16)*(_DWORD *)v11 )
      {
        v15 = *(_DWORD *)(a1 + 328);
        v16 = *(_DWORD *)(a1 + 332);
        v17 = *(unsigned int *)(a1 + 344);
        v18 = v3 >> v15;
        v46 = (v3 & v16) * *(_DWORD *)(a1 + 336);
        do
        {
          _BitScanReverse((unsigned int *)&v19, v18);
          v20 = *((_DWORD *)v11 + ((v14 + v13) >> 1) + 4);
          v21 = v20 >> v15;
          _BitScanReverse((unsigned int *)&v22, v21);
          v23 = *(_DWORD *)(v17
                          + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v22 + 64) + 16LL * ((1 << v22) ^ v21))
                          + (v20 & v16) * *(_DWORD *)(a1 + 336)
                          + 8);
          v24 = v17 + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v19 + 64) + 16LL * (v18 ^ (1 << v19)));
          if ( v23 >= *(_DWORD *)(v24 + v46 + 8) && (v23 > *(_DWORD *)(v24 + v46 + 8) || v20 >= v51) )
          {
            v14 = (v14 + v13) >> 1;
          }
          else
          {
            v13 = (v14 + v13) >> 1;
          }
          v15 = *(_DWORD *)(a1 + 328);
          v16 = *(_DWORD *)(a1 + 332);
        }
        while ( v13 + 1 != v14 );
LABEL_8:
        v5 = a3;
        v9 = v45;
      }
    }
    else if ( (unsigned __int16)*(_DWORD *)v11 )
    {
      v35 = *(_DWORD *)(a1 + 328);
      v36 = *(_DWORD *)(a1 + 332);
      v47 = *(unsigned int *)(a1 + 344);
      v37 = v3 >> v35;
      v48 = (v3 & v36) * *(_DWORD *)(a1 + 336);
      do
      {
        _BitScanReverse((unsigned int *)&v38, v37);
        v39 = *((_DWORD *)v11 + 4 * ((v14 + v13) >> 1) + 4);
        v40 = v39 >> v35;
        _BitScanReverse((unsigned int *)&v41, v40);
        v42 = *(_DWORD *)(v47
                        + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v41 + 64) + 16LL * ((1 << v41) ^ v40))
                        + (v39 & v36) * *(_DWORD *)(a1 + 336)
                        + 8);
        v43 = v47 + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v38 + 64) + 16LL * (v37 ^ (1 << v38)));
        if ( v42 >= *(_DWORD *)(v43 + v48 + 8) && (v42 > *(_DWORD *)(v43 + v48 + 8) || v39 > v51) )
        {
          v14 = (v14 + v13) >> 1;
        }
        else
        {
          v13 = (v14 + v13) >> 1;
        }
        v35 = *(_DWORD *)(a1 + 328);
        v36 = *(_DWORD *)(a1 + 332);
      }
      while ( v13 + 1 != v14 );
      goto LABEL_8;
    }
    if ( *((_BYTE *)v11 + 3) )
    {
      break;
    }
    if ( v44 )
    {
      *v9 = v11;
      v9[1] = (struct B_TREE_NODE_HDR *)((char *)v11 + 16 * v14 + 16);
      v9 += 2;
      v45 = v9;
    }
    if ( v14 )
    {
      v12 = (void **)((char *)v11 + 16 * v14 + 8);
    }
    else
    {
      v12 = (void **)((char *)v11 + 8);
    }
    if ( **(_DWORD **)(a1 + 16) == -1 || *((_BYTE *)v11 + 2) != 2 )
    {
      v11 = (struct B_TREE_NODE_HDR *)*v12;
    }
    else
    {
      v11 = NP_CONTEXT::NpLeafRefInternal((struct NP_CONTEXT **)(a1 + 16), v12, 2 * (*(_BYTE *)(v5 + 32) & 1u));
      if ( !v11 )
      {
        return 3221225478LL;
      }
    }
    v3 = v51;
  }
  *v9 = v11;
  v25 = (struct B_TREE_NODE_HDR *)((char *)v11 + 4 * v14 + 16);
  v9[1] = v25;
  if ( v44 )
  {
    *(_DWORD *)(v5 + 24) = (((__int64)v9 - *(_QWORD *)v5) >> 4) + 1;
  }
  if ( v14 < (unsigned __int16)*(_DWORD *)v11 )
  {
    v26 = *(_DWORD *)v25;
    v27 = *(_DWORD *)(a1 + 328);
    v28 = *(_DWORD *)(a1 + 336);
    v29 = *(unsigned int *)(a1 + 344);
    _BitScanReverse((unsigned int *)&v30, *(_DWORD *)v25 >> v27);
    _BitScanReverse((unsigned int *)&v31, v51 >> v27);
    v32 = *(_DWORD *)(*(_QWORD *)(16LL * ((1 << v30) ^ (v26 >> v27)) + *(_QWORD *)(a1 + 8 * v30 + 64))
                    + v28 * (v26 & *(_DWORD *)(a1 + 332))
                    + v29
                    + 8);
    v33 = *(_QWORD *)(16LL * ((v51 >> v27) ^ (1 << v31)) + *(_QWORD *)(a1 + 8 * v31 + 64))
        + v28 * (v51 & *(_DWORD *)(a1 + 332));
    if ( v32 >= *(_DWORD *)(v33 + v29 + 8) && v32 <= *(_DWORD *)(v33 + v29 + 8) && v26 >= v51 && v26 <= v51 )
    {
      return 3221225812LL;
    }
  }
  v4 = a2;
  return B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeInsertEx(
           (_QWORD *)a1,
           v5,
           v4);
}
