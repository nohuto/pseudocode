/*
 * XREFs of ?StDmCombineBufferAddEntry@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_SM_PAGE_COMBINE_BUFFER@@PEAU_STDM_COMBINE_ENTRY_CACHE@1@PEAU_ST_PAGE_RECORD_EX@1@@Z
 * Callers:
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ?BTreeFindLeafSibling@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     qsort_s
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmCombineBufferAddEntry(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 a4)
{
  char *v5; // r14
  unsigned int *v6; // r9
  __int64 v7; // r15
  unsigned __int64 v8; // r8
  unsigned int *v9; // rsi
  char *v11; // r12
  __int16 v12; // dx
  __int16 v13; // ax
  int v14; // edx
  __int64 *v15; // r8
  __int64 v16; // rdi
  __int64 *v17; // r9
  _DWORD **v18; // rcx
  __int64 v19; // rcx
  unsigned int v20; // r11d
  __int64 v21; // rax
  unsigned __int64 v22; // rdi
  unsigned int v23; // r10d
  unsigned int v24; // esi
  __int64 v25; // r8
  unsigned int v26; // r8d
  unsigned int v27; // edx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned int v31; // esi
  __int64 *v32; // r14
  _DWORD **v33; // rcx
  unsigned __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rax
  char *v38; // rdx
  unsigned __int64 v39; // rcx
  unsigned __int64 j; // rdx
  int *v41; // r12
  int *i; // r9
  unsigned int v43; // r8d
  int *v44; // rdx
  _DWORD **v45; // rcx
  __int64 LeafSibling; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  unsigned __int64 v49; // rdx
  unsigned __int64 v50; // rcx
  void **v51; // rax
  bool v52; // cc
  void **v53; // r9
  __int64 v54; // rax
  unsigned int v55; // r13d
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  unsigned __int64 v58; // rcx
  void *v59; // rsp
  unsigned int v60; // edx
  void *v61; // rsp
  unsigned int *v62; // r9
  __int64 v63; // rax
  void **v64; // rdi
  unsigned __int64 v65; // r8
  void **v66; // rax
  unsigned int v67; // esi
  unsigned __int64 v68; // rax
  __int64 v69; // rcx
  unsigned __int64 v70; // rcx
  void *v71; // rsp
  unsigned int v72; // edx
  void *v73; // rsp
  __int64 v74; // rcx
  unsigned __int64 v75; // rsi
  __int64 v76; // rdi
  unsigned int v77; // [rsp+30h] [rbp+0h] BYREF
  unsigned int v78; // [rsp+34h] [rbp+4h]
  unsigned int *v79; // [rsp+38h] [rbp+8h]
  __int128 v80; // [rsp+40h] [rbp+10h] BYREF
  __int128 v81; // [rsp+50h] [rbp+20h]
  __int64 v82; // [rsp+60h] [rbp+30h]
  __int64 v83; // [rsp+68h] [rbp+38h]
  unsigned int *v84; // [rsp+70h] [rbp+40h]
  __int128 Context; // [rsp+78h] [rbp+48h] BYREF
  unsigned __int64 v86; // [rsp+88h] [rbp+58h]

  v5 = (char *)a2 + *((unsigned __int16 *)a2 + 3);
  v84 = a3;
  v6 = a3;
  v79 = a2;
  v7 = 0LL;
  v8 = (unsigned __int64)a2 + *((unsigned __int16 *)a2 + 2);
  v86 = v8;
  v9 = a2;
  Context = 0LL;
  if ( (unsigned __int64)(v5 + 8) > v8 )
  {
    v31 = -2147483643;
    goto LABEL_25;
  }
  v11 = v5 + 8;
  *(_QWORD *)v5 = 0LL;
  if ( v5 )
  {
    *(_DWORD *)v5 = *(_DWORD *)a4 & *(_DWORD *)(a1 + 800);
  }
  *(_DWORD *)v5 *= 16;
  v12 = *(_WORD *)(a4 + 4);
  v13 = 4096;
  if ( (v12 & 0xFFF) != 0 )
  {
    v13 = v12 & 0xFFF;
  }
  *((_WORD *)v5 + 2) = v13;
  if ( v6[1] != *(_DWORD *)(a4 + 8) || v6[2] != (*(_WORD *)(a4 + 4) & 0xFFF) || (v37 = *v6, !(_DWORD)v37) )
  {
    if ( (*(_DWORD *)(a1 + 184) & 1) == 0 )
    {
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
        (_QWORD *)(a1 + 128),
        a1 + 152);
    }
    *(_DWORD *)(a1 + 184) = *(_DWORD *)(a1 + 184) & 0xFFFFFFFE | 1;
    *(_DWORD *)(*(_QWORD *)(a1 + 760) + 8LL) = *(_DWORD *)(a4 + 8);
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchKey(
      a1 + 128,
      *(_DWORD *)(a1 + 768),
      a1 + 152);
    v14 = *(_DWORD *)(a1 + 176);
    if ( v14 == -1 || !v14 )
    {
      v15 = (__int64 *)(a1 + 160);
    }
    else
    {
      v15 = (__int64 *)(*(_QWORD *)(a1 + 152) + 16LL * (unsigned int)(v14 - 1));
    }
    v16 = v15[1];
    v17 = (__int64 *)(a1 + 128);
    v7 = *v15;
    v18 = (_DWORD **)(a1 + 144);
    v83 = v16;
    if ( a1 == -128 )
    {
      v18 = 0LL;
    }
    if ( **v18 != -1 )
    {
      if ( v7 )
      {
        v47 = *v17;
        if ( v7 != *v17 )
        {
          if ( v14 == -1 )
          {
            v82 = 0LL;
            v80 = 0LL;
            v81 = 0LL;
            if ( v47 )
            {
              v67 = *(unsigned __int8 *)(v47 + 2);
            }
            else
            {
              v67 = 0;
            }
            v68 = 16LL * v67;
            v69 = v68 + 15;
            if ( v68 + 15 < v68 )
            {
              v69 = 0xFFFFFFFFFFFFFF0LL;
            }
            v70 = v69 & 0xFFFFFFFFFFFFFFF0uLL;
            v71 = alloca(v70);
            v72 = *(_DWORD *)(v7 + 16);
            v73 = alloca(v70);
            LODWORD(v82) = 1;
            DWORD2(v81) = 0;
            HIDWORD(v81) = v67;
            *(_QWORD *)&v80 = &v77;
            B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchKey(
              a1 + 128,
              v72,
              (__int64)&v80);
            v74 = 2LL * (v67 - 2);
            v75 = (unsigned __int64)(&v79)[2 * v67 - 1];
            v76 = *((_QWORD *)&v77 + v74);
            B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
              (_QWORD *)(a1 + 128),
              (__int64)&v80);
            v52 = v75 <= v76 + 16;
            v53 = (void **)(v75 - 8);
            v9 = v79;
            v51 = (void **)(v76 + 8);
            v16 = v83;
          }
          else
          {
            v48 = *(v15 - 2);
            v49 = *(v15 - 1);
            v50 = v48 + 16;
            v51 = (void **)(v48 + 8);
            v52 = v49 <= v50;
            v53 = (void **)(v49 - 8);
          }
          if ( v52 )
          {
            v53 = v51;
          }
          if ( **(_DWORD **)(a1 + 144) != -1 )
          {
            NP_CONTEXT::NpLeafRefInternal((struct NP_CONTEXT **)(a1 + 144), v53, 3);
          }
          v17 = (__int64 *)(a1 + 128);
        }
      }
    }
    v19 = *v9;
    v20 = 0;
    v21 = *(_QWORD *)(a1 + 1368);
    v22 = v16 - 4;
    v77 = 0;
    v23 = *(unsigned __int16 *)(v21 + 2 * v19) >> 13;
    v78 = v23;
    v24 = 0;
    while ( 1 )
    {
      if ( v24 >= 0x10 || !v7 )
      {
LABEL_23:
        v30 = (unsigned __int8)v5[6];
        if ( !(_BYTE)v30 )
        {
          goto LABEL_24;
        }
        v9 = v79;
        v41 = (int *)&v11[-8 * v30];
        if ( (unsigned __int8)v30 > 1u )
        {
          *(_QWORD *)&Context = *v79;
          *((_QWORD *)&Context + 1) = a1;
          qsort_s(v41, (unsigned __int8)v5[6], 8uLL, ST_STORE<SM_TRAITS>::StDmCombineTargetCompare, &Context);
        }
        for ( i = &v41[2 * (unsigned __int8)v5[6]]; v41 < i; v41 += 2 )
        {
          v43 = *v41;
          v44 = v41 + 1;
          *(_QWORD *)v41 = 0LL;
          if ( v41 != (int *)-4LL )
          {
            *v44 = v43 & *(_DWORD *)(a1 + 800);
          }
          if ( v41 )
          {
            *v41 = v43 >> *(_DWORD *)(a1 + 804);
          }
          *v44 *= 16;
        }
        v6 = v84;
LABEL_54:
        *v6 = *((unsigned __int16 *)v9 + 3);
        v6[1] = *(_DWORD *)(a4 + 8);
        v6[2] = *(_WORD *)(a4 + 4) & 0xFFF;
        *((_WORD *)v9 + 3) = (_WORD)v5 + 8 * (unsigned __int8)v5[6] - (_WORD)v9 + 8;
LABEL_24:
        v31 = 0;
        goto LABEL_25;
      }
      v22 += 4LL;
      if ( v22 < v7 + 4 * ((unsigned __int64)(unsigned __int16)*(_DWORD *)v7 + 4) )
      {
        v25 = v22;
        goto LABEL_20;
      }
      v45 = (_DWORD **)(a1 + 144);
      if ( !v17 )
      {
        v45 = 0LL;
      }
      if ( **v45 == -1 )
      {
        LeafSibling = *(_QWORD *)(v7 + 8);
      }
      else
      {
        LeafSibling = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeFindLeafSibling(
                        v17,
                        v7);
        if ( LeafSibling == -1 )
        {
          v23 = v78;
          v25 = -1LL;
          v20 = v77;
          goto LABEL_20;
        }
      }
      if ( LeafSibling )
      {
        v22 = LeafSibling + 16;
        v7 = LeafSibling;
        v25 = LeafSibling + 16;
        v23 = v78;
      }
      else
      {
        v23 = v78;
        v25 = 0LL;
      }
      v20 = v77;
LABEL_20:
      if ( !v25 )
      {
        goto LABEL_23;
      }
      v26 = *(_DWORD *)v25;
      v27 = v26 >> *(_DWORD *)(a1 + 456);
      _BitScanReverse((unsigned int *)&v28, v27);
      LODWORD(v83) = 0;
      v29 = *(unsigned int *)(a1 + 472)
          + *(_DWORD *)(a1 + 464) * (v26 & *(_DWORD *)(a1 + 460))
          + *(_QWORD *)(*(_QWORD *)(a1 + 8 * v28 + 192) + 16LL * ((1 << v28) ^ v27));
      if ( v29 == a4 )
      {
        goto LABEL_35;
      }
      if ( *(_DWORD *)(v29 + 8) != *(_DWORD *)(a4 + 8) )
      {
        goto LABEL_23;
      }
      if ( (*(_WORD *)(v29 + 4) & 0xFFF) != (*(_WORD *)(a4 + 4) & 0xFFF)
        || (v35 = (unsigned int)(*(_DWORD *)v29 >> *(_DWORD *)(a1 + 804)),
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 1368) + 2 * v35) >> 13 < v23)
        || (v36 = *(_QWORD *)(*(_QWORD *)(a1 + 792) + 3040LL)) != 0
        && (v36 == -1 || _bittest64(*(const signed __int64 **)(v36 + 16), v35)) )
      {
LABEL_35:
        ++v24;
        v17 = (__int64 *)(a1 + 128);
      }
      else
      {
        if ( *(_WORD *)(v29 + 6) < 0xFEFFu )
        {
          if ( (unsigned __int64)(v11 + 8) > v86 )
          {
            goto LABEL_100;
          }
          *(_QWORD *)v11 = 0LL;
          *(_DWORD *)v11 = *(_DWORD *)v29;
          *((_DWORD *)v11 + 1) = *(unsigned __int16 *)(v29 + 6);
          v11 += 8;
          ++v5[6];
          goto LABEL_35;
        }
        v77 = ++v20;
        if ( v20 >= 0x80 )
        {
          goto LABEL_35;
        }
        v17 = (__int64 *)(a1 + 128);
      }
    }
  }
  v38 = (char *)v9 + v37;
  if ( (unsigned __int64)&v5[(unsigned int)((_DWORD)v5 - ((_DWORD)v9 + v37))] <= v8 )
  {
    v39 = (unsigned __int64)(v38 + 8);
    for ( j = (unsigned __int64)&v38[8 * (unsigned __int8)v38[6] + 8]; v39 < j; v39 += 8LL )
    {
      if ( *(_DWORD *)(v39 + 4) != *(_DWORD *)v5 || *(_DWORD *)v39 != *v9 )
      {
        *(_QWORD *)v11 = *(_QWORD *)v39;
        v11 += 8;
        ++v5[6];
      }
    }
    if ( v5[6] )
    {
      goto LABEL_54;
    }
    goto LABEL_24;
  }
LABEL_100:
  v31 = -2147483643;
LABEL_25:
  v32 = (__int64 *)(a1 + 128);
  v33 = (_DWORD **)(a1 + 144);
  if ( a1 == -128 )
  {
    v33 = 0LL;
  }
  if ( **v33 != -1 )
  {
    if ( v7 )
    {
      v54 = *v32;
      if ( v7 != *v32 )
      {
        v82 = 0LL;
        v80 = 0LL;
        v81 = 0LL;
        if ( v54 )
        {
          v55 = *(unsigned __int8 *)(v54 + 2);
        }
        else
        {
          v55 = 0;
        }
        v56 = 16LL * v55;
        v57 = v56 + 15;
        if ( v56 + 15 < v56 )
        {
          v57 = 0xFFFFFFFFFFFFFF0LL;
        }
        v58 = v57 & 0xFFFFFFFFFFFFFFF0uLL;
        v59 = alloca(v58);
        v60 = *(_DWORD *)(v7 + 16);
        v61 = alloca(v58);
        LODWORD(v82) = 1;
        DWORD2(v81) = 0;
        HIDWORD(v81) = v55;
        *(_QWORD *)&v80 = &v77;
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchKey(
          a1 + 128,
          v60,
          (__int64)&v80);
        v62 = (&v79)[2 * v55 - 1];
        v63 = *((_QWORD *)&v77 + 2 * v55 - 4);
        v64 = (void **)(v62 - 2);
        v65 = v63 + 16;
        v66 = (void **)(v63 + 8);
        if ( (unsigned __int64)v62 <= v65 )
        {
          v64 = v66;
        }
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
          (_QWORD *)(a1 + 128),
          (__int64)&v80);
        if ( **(_DWORD **)(a1 + 144) != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 144), v64);
        }
      }
    }
  }
  return v31;
}
