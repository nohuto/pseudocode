/*
 * XREFs of ?BTreeChangeKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAKPEAU1@PEAUSEARCH_RESULT@1@K@Z
 * Callers:
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 * Callees:
 *     ?Compare@ST_REGION_ENTRY_COMPARATOR@?$ST_STORE@USM_TRAITS@@@@SAHPEAXAEBK1@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeChangeKey(
        _DWORD *a1,
        __int64 *a2,
        unsigned int a3)
{
  int v5; // edi
  int v6; // ebp
  __int64 v7; // r12
  unsigned int *v8; // r14
  __int64 v9; // r13
  unsigned int v10; // esi
  __int64 v11; // rax
  unsigned int v12; // r9d
  __int64 v13; // r10
  __int64 v14; // r8
  unsigned int v15; // r10d
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // ebp
  __int64 v20; // rcx
  unsigned int v21; // r8d
  int v22; // r10d
  int v23; // r9d
  __int64 v24; // rsi
  unsigned int v25; // r8d
  unsigned int v26; // ebp
  __int64 v27; // rdi
  int v28; // edx
  __int64 v29; // rcx
  unsigned int v30; // r11d
  bool v31; // cf
  unsigned int v32; // r11d
  __int64 v33; // r8
  unsigned int v34; // r11d
  __int64 v35; // rcx
  __int64 v36; // r10
  int v37; // edx
  __int64 v38; // rcx
  int v39; // r9d
  char **i; // r8
  char *v41; // rsi
  unsigned __int64 v42; // rcx
  unsigned int *v43; // rdi
  _DWORD **v44; // rcx
  __int64 v45; // rax
  unsigned int v46; // esi
  void **v47; // r12
  int v48; // r8d
  struct NP_CONTEXT **v49; // rcx
  struct B_TREE_NODE_HDR *v50; // rdx
  int v51; // esi
  int v52; // eax
  struct NP_CONTEXT::NP_CTX *v53; // rcx
  __int64 v54; // rax
  unsigned int v55; // ebp
  __int64 v56; // [rsp+20h] [rbp-58h]
  unsigned __int64 v57; // [rsp+28h] [rbp-50h]
  unsigned int v58; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v59; // [rsp+88h] [rbp+10h]
  unsigned int v60; // [rsp+90h] [rbp+18h] BYREF

  v57 = *a2;
  v59 = *((_DWORD *)a2 + 6);
  v5 = a1[99];
  v6 = a1[100];
  v7 = (unsigned int)a1[102];
  v58 = 0;
  v8 = *(unsigned int **)(v57 + 16LL * (v59 - 1) + 8);
  v9 = *(_QWORD *)(v57 + 16LL * (v59 - 1));
  v10 = a3 >> a1[98];
  v11 = (a3 & v5) * v6;
  v12 = *v8 >> a1[98];
  _BitScanReverse((unsigned int *)&v13, v10);
  _BitScanReverse((unsigned int *)&v14, v12);
  v56 = v11;
  v15 = *(_DWORD *)(v11 + v7 + *(_QWORD *)(*(_QWORD *)&a1[2 * v13 + 32] + 16LL * (v10 ^ (1 << v13))));
  v16 = v7 + *(_QWORD *)(*(_QWORD *)&a1[2 * v14 + 32] + 16LL * (v12 ^ (1 << v14)));
  v17 = (*v8 & v5) * v6;
  if ( v15 >= *(_DWORD *)(v17 + v16) )
  {
    if ( v15 > *(_DWORD *)(v17 + v16) )
    {
      if ( (unsigned __int64)v8 < v9 + 16 + 4 * (unsigned __int64)((unsigned int)(unsigned __int16)*(_DWORD *)v9 - 1) )
      {
        _mm_lfence();
        LODWORD(v20) = a1[98];
        v21 = v8[1];
        v22 = a1[100];
        v23 = v21 & a1[99];
        v24 = (unsigned int)a1[102];
        v25 = v21 >> v20;
        v26 = a3 >> v20;
        _BitScanReverse((unsigned int *)&v20, v25);
        _BitScanReverse((unsigned int *)&v27, v26);
        v28 = 1 << v20;
        v29 = *(_QWORD *)&a1[2 * v20 + 32];
        v30 = v22 * (a3 & a1[99]);
        v60 = 0;
        v31 = *(_DWORD *)(*(_QWORD *)(16LL * (v26 ^ (1 << v27)) + *(_QWORD *)&a1[2 * v27 + 32]) + v30 + v24) < *(_DWORD *)(*(_QWORD *)(16LL * (v25 ^ v28) + v29) + (unsigned int)(v22 * v23) + v24);
        goto LABEL_10;
      }
      v18 = 1;
      v39 = 1;
LABEL_13:
      for ( i = (char **)(v57 + 16 * (v59 - 2LL)); ; i -= 2 )
      {
        if ( (unsigned __int64)i < v57 )
        {
          goto LABEL_5;
        }
        v41 = *i;
        if ( v39 )
        {
          v43 = (unsigned int *)i[1];
          if ( v43 < (unsigned int *)&v41[16 * (unsigned __int16)*(_DWORD *)v41 + 16] )
          {
            goto LABEL_18;
          }
        }
        else
        {
          v42 = (unsigned __int64)i[1];
          if ( v42 > (unsigned __int64)(v41 + 16) )
          {
            v43 = (unsigned int *)(v42 - 16);
LABEL_18:
            if ( v18 > 0 )
            {
              v60 = *v43;
              v58 = a3;
              if ( (int)ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR::Compare(a1, &v58, &v60) < 0 )
              {
                goto LABEL_5;
              }
              v44 = (_DWORD **)(a1 + 4);
              if ( !a1 )
              {
                v44 = 0LL;
              }
              if ( **v44 == -1 )
              {
                v45 = *(_QWORD *)(v9 + 8);
                v58 = a3;
                v46 = *(_DWORD *)(v45 + 16);
                v60 = v46;
                if ( (int)ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR::Compare(a1, &v58, &v60) >= 0 )
                {
                  return 0LL;
                }
                *v43 = v46;
                goto LABEL_5;
              }
              v47 = (void **)(v43 + 2);
              v48 = 1;
            }
            else
            {
              if ( !v18 )
              {
                *v43 = a3;
                goto LABEL_5;
              }
              v47 = (void **)(v43 - 2);
              if ( v43 <= (unsigned int *)v41 + 4 )
              {
                v47 = (void **)(v41 + 8);
              }
              v48 = 0;
            }
            while ( v41[2] != 2 )
            {
              v41 = (char *)*v47;
              if ( v48 )
              {
                v54 = 8LL;
              }
              else
              {
                v54 = (16LL * (unsigned __int16)*(_DWORD *)v41) | 8;
              }
              v47 = (void **)&v41[v54];
            }
            v49 = (struct NP_CONTEXT **)(a1 + 4);
            if ( !a1 )
            {
              v49 = 0LL;
            }
            if ( *(_DWORD *)*v49 == -1 )
            {
              v50 = (struct B_TREE_NODE_HDR *)*v47;
            }
            else
            {
              v50 = NP_CONTEXT::NpLeafRefInternal(v49, v47, 0);
            }
            if ( !v50 )
            {
              return 0xFFFFFFFFLL;
            }
            v51 = 0;
            if ( v18 >= 0 )
            {
              v55 = *((_DWORD *)v50 + 4);
              v60 = v55;
              v58 = a3;
              if ( (int)ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR::Compare(a1, &v58, &v60) < 0 )
              {
                *v43 = v55;
LABEL_43:
                v51 = 1;
              }
            }
            else
            {
              v52 = *(_DWORD *)v50;
              v60 = a3;
              v58 = *((_DWORD *)v50 + (unsigned int)(unsigned __int16)v52 + 3);
              if ( (int)ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR::Compare(a1, &v58, &v60) < 0 )
              {
                *v43 = a3;
                goto LABEL_43;
              }
            }
            v53 = (struct NP_CONTEXT::NP_CTX *)(a1 + 4);
            if ( !a1 )
            {
              v53 = 0LL;
            }
            if ( **(_DWORD **)v53 != -1 )
            {
              NP_CONTEXT::NpLeafDerefInternal(v53, v47);
            }
            if ( v51 )
            {
              goto LABEL_5;
            }
            return 0LL;
          }
        }
      }
    }
    v18 = 0;
  }
  else
  {
    v18 = -1;
  }
  if ( (unsigned __int64)v8 <= v9 + 16 )
  {
    v39 = 0;
    goto LABEL_13;
  }
  if ( !v18 )
  {
LABEL_5:
    *v8 = a3;
    return 1LL;
  }
  v32 = *(v8 - 1);
  v33 = a1[100] * (v5 & v32);
  v34 = v32 >> a1[98];
  _BitScanReverse((unsigned int *)&v35, v10);
  _BitScanReverse((unsigned int *)&v36, v34);
  v37 = 1 << v35;
  v38 = *(_QWORD *)&a1[2 * v35 + 32];
  v60 = 0;
  v31 = *(_DWORD *)(*(_QWORD *)(16LL * (v34 ^ (1 << v36)) + *(_QWORD *)&a1[2 * v36 + 32]) + v33 + v7) < *(_DWORD *)(*(_QWORD *)(16LL * (v10 ^ v37) + v38) + v56 + v7);
LABEL_10:
  if ( v31 )
  {
    goto LABEL_5;
  }
  return 0LL;
}
