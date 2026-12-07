/*
 * XREFs of ?BTreeInsertEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 * Callers:
 *     ?BTreeInsert@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callees:
 *     ?BTreeRedistribute@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSplitChild@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpiPerformPageOut@NP_CONTEXT@@SAJPEAU1@PEAUNP_CTX@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ExAllocatePool3
 *     memmove
 *     memset_0
 *     SmArrayGrow
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeInsertEx(
        _QWORD *a1,
        __int64 a2,
        unsigned int *a3)
{
  unsigned int v6; // ecx
  int v7; // ebx
  struct NP_CONTEXT::NP_CTX *v9; // rsi
  __int64 v10; // rdi
  _WORD *Pool3; // rbx
  unsigned int **v12; // rsi
  char *v13; // rbx
  unsigned int v14; // ebp
  char v15; // dl
  unsigned int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r9
  __int64 v24; // r10
  int v25; // ecx
  int v26; // r11d
  char *v27; // rdx
  __int64 v28; // rax
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  bool v31; // cc
  struct NP_CONTEXT::NP_CTX *v32; // rcx
  __int64 v33; // rdx
  int v34; // eax
  int v35; // r9d
  void **v36; // rdx
  __int64 v37; // rax
  unsigned __int64 v38; // rcx
  void **v39; // rax
  struct NP_CONTEXT::NP_CTX *v40; // rcx
  unsigned int v41; // ecx
  unsigned int *v42; // rdi
  int v43; // eax

  if ( *a1 )
  {
    v6 = *(unsigned __int8 *)(*a1 + 2LL);
  }
  else
  {
    v6 = 0;
  }
  v7 = *(_DWORD *)(a2 + 24);
  if ( *(_DWORD *)(a2 + 28) <= v6 && !(unsigned int)SmArrayGrow(v6, a2, (unsigned int *)(a2 + 28), (const void **)a2) )
  {
    return 3221225626LL;
  }
  if ( v7 )
  {
    v12 = (unsigned int **)(*(_QWORD *)a2 + 16LL * (unsigned int)(v7 - 1));
  }
  else
  {
    v9 = (struct NP_CONTEXT::NP_CTX *)(a1 + 2);
    if ( !a1 )
    {
      v9 = 0LL;
    }
    v10 = *(_QWORD *)v9;
    Pool3 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x1000uLL, 'pNms', &ExtendedParameters, 1u);
    if ( !Pool3 )
    {
      *a1 = 0LL;
      return 3221225626LL;
    }
    if ( ++*(_DWORD *)(v10 + 40) > *(_DWORD *)v10 )
    {
      NP_CONTEXT::NpiPerformPageOut((struct NP_CONTEXT *)v10, v9);
    }
    memset_0(Pool3, 0, 0x1000uLL);
    Pool3[1] = 257;
    *a1 = Pool3;
    v12 = *(unsigned int ***)a2;
    *v12 = (unsigned int *)Pool3;
    v12[1] = (unsigned int *)(*a1 + 16LL);
    ++*(_DWORD *)(a2 + 24);
  }
  v13 = (char *)*v12;
  v14 = 1020;
  v15 = *((_BYTE *)*v12 + 3);
  v16 = **v12;
  if ( !v15 )
  {
    v14 = 255;
  }
  if ( (unsigned __int16)v16 >= v14 )
  {
    v17 = (char *)v12[1] - v13 - 16;
    v18 = v17 >> 2;
    v19 = v17 >> 4;
    if ( !v15 )
    {
      LODWORD(v18) = v19;
    }
    if ( v13 == (char *)*a1 )
    {
      v23 = 0LL;
      v22 = 0LL;
      v21 = 0LL;
      v24 = -8LL;
    }
    else
    {
      v20 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeRedistribute(
              (__int64)a1,
              (__int64 *)a2);
      v21 = (unsigned __int64)*(v12 - 1);
      v22 = v20;
      if ( (v20 & 1) != 0 )
      {
        v23 = v21 - 16;
        v24 = v21 - 24;
      }
      else
      {
        v23 = v21 + 16;
        v24 = v21 + 8;
      }
    }
    v25 = HIBYTE(*(_DWORD *)v13);
    v26 = (unsigned __int16)*(_DWORD *)v13;
    if ( v26 >= v14 )
    {
      if ( v22 && (_BYTE)v25 )
      {
        v28 = (__int64)*(v12 - 2);
        v29 = v28 + 16;
        v30 = v28 + 8;
        v31 = v23 <= v29;
        v32 = (struct NP_CONTEXT::NP_CTX *)(a1 + 2);
        if ( v31 )
        {
          v24 = v30;
        }
        if ( !a1 )
        {
          v32 = 0LL;
        }
        if ( **(_DWORD **)v32 != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal(v32, (void **)v24);
        }
      }
      v33 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSplitChild(
              a1,
              a2);
      if ( !v33 )
      {
        return 3221225626LL;
      }
      v34 = *(_DWORD *)v13;
      v12 = (unsigned int **)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
      v35 = (unsigned __int16)*(_DWORD *)v13;
      v21 = (unsigned __int64)*(v12 - 1);
      if ( (int)v18 <= v35 )
      {
        v21 += 16LL;
      }
      else
      {
        *(v12 - 1) = (unsigned int *)(v21 + 16);
        v13 = (char *)v33;
        LODWORD(v18) = v18 - v35 - (HIBYTE(v34) == 0);
      }
      goto LABEL_51;
    }
    if ( (v22 & 1) != 0 )
    {
      v27 = (char *)(v22 & 0xFFFFFFFFFFFFFFFEuLL);
      LODWORD(v18) = v26 + v18 - v14;
      if ( (_BYTE)v25 )
      {
        if ( (int)v18 <= 0 )
        {
          v13 = v27;
          LODWORD(v18) = (unsigned __int16)*(_DWORD *)v27 + (_DWORD)v18;
          *(v12 - 1) = (unsigned int *)v23;
          goto LABEL_51;
        }
      }
      else if ( (int)v18 < 0 )
      {
        v13 = v27;
        LODWORD(v18) = (unsigned __int16)*(_DWORD *)v27 + v18 + 1;
        *(v12 - 1) = (unsigned int *)v23;
        goto LABEL_51;
      }
      if ( v13 == v27 )
      {
        *(v12 - 1) = (unsigned int *)v23;
        goto LABEL_51;
      }
    }
    else if ( (int)v18 > v26 )
    {
      *(v12 - 1) = (unsigned int *)v23;
      v13 = (char *)v22;
      LODWORD(v18) = v18 - v26 - ((_BYTE)v25 == 0);
      goto LABEL_51;
    }
    v21 = v23;
LABEL_51:
    *v12 = (unsigned int *)v13;
    if ( v13[3] )
    {
      v36 = (void **)(v21 - 8);
      v12[1] = (unsigned int *)&v13[4 * (int)v18 + 16];
      v37 = (__int64)*(v12 - 2);
      v38 = v37 + 16;
      v39 = (void **)(v37 + 8);
      v31 = v21 <= v38;
      v40 = (struct NP_CONTEXT::NP_CTX *)(a1 + 2);
      if ( v31 )
      {
        v36 = v39;
      }
      if ( !a1 )
      {
        v40 = 0LL;
      }
      if ( **(_DWORD **)v40 != -1 )
      {
        NP_CONTEXT::NpLeafDerefInternal(v40, v36);
      }
      LOBYTE(v41) = v13[3];
    }
    else
    {
      v12[1] = (unsigned int *)&v13[16 * (int)v18 + 16];
      LOBYTE(v41) = v13[3];
    }
    goto LABEL_61;
  }
  v41 = HIBYTE(v16);
LABEL_61:
  v42 = v12[1];
  v43 = *(_DWORD *)v13;
  if ( (_BYTE)v41 )
  {
    memmove(v42 + 1, v12[1], (size_t)&v13[4LL * (unsigned __int16)v43 + 16 - (_QWORD)v42]);
    *v42 = *a3;
    ++a1[1];
  }
  else
  {
    memmove(v42 + 4, v12[1], (size_t)&v13[16LL * (unsigned __int16)v43 - (_QWORD)v42 + 16]);
    *(_OWORD *)v42 = *(_OWORD *)a3;
  }
  ++*(_WORD *)v13;
  return 0LL;
}
