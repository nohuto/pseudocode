/*
 * XREFs of ?BTreeDeleteEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeMergeNodes@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmPageRecordRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 * Callees:
 *     ?BTreeMergeNodes@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeRedistribute@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ?NpLeafRemoveInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDeleteEx(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 *v4; // rdi
  _DWORD *v5; // rbx
  char *v6; // rcx
  int v7; // eax
  unsigned int v8; // r13d
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  char *v12; // r12
  __int64 v13; // rdx
  int v14; // edx
  unsigned __int64 v15; // rbp
  unsigned int v16; // edx
  _DWORD *v17; // rax
  _QWORD *v18; // rcx
  unsigned __int64 v19; // rsi
  unsigned int v21; // eax
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rbp
  void **v28; // rdx
  unsigned __int64 v29; // rsi
  int v30; // eax
  __int64 v31; // rax
  _DWORD *v32; // r9
  _QWORD *v33; // rcx
  unsigned __int64 v34; // rdx

  v4 = (unsigned __int64 *)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
  v5 = (_DWORD *)*v4;
  v6 = (char *)v4[1];
  v7 = *(_DWORD *)*v4;
  if ( *(_BYTE *)(*v4 + 3) )
  {
    v8 = 510;
    v9 = 4LL * (unsigned __int16)v7 + 12;
    v10 = 4LL;
  }
  else
  {
    v8 = 127;
    v9 = 16LL * (unsigned __int16)v7;
    v10 = 16LL;
  }
  v11 = v9 - (_QWORD)v6;
  v12 = (char *)v5 + v11;
  if ( (_DWORD *)((char *)v5 + v11) )
  {
    memmove(v6, &v6[v10], (size_t)v5 + v11);
  }
  --*(_WORD *)v5;
  if ( *((_BYTE *)v5 + 3) )
  {
    --*(_QWORD *)(a1 + 8);
  }
  if ( *(_DWORD **)a1 == v5 )
  {
    if ( !(unsigned __int16)*v5 && !*((_BYTE *)v5 + 3) )
    {
      memmove(v4, v4 + 2, 16LL * (unsigned int)(*(_DWORD *)(a2 + 28) - 1));
      --*(_DWORD *)(a2 + 24);
      v13 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)v13 == -1 || *((_BYTE *)v5 + 2) != 2 )
      {
        *(_QWORD *)a1 = *((_QWORD *)v5 + 1);
      }
      else
      {
        v14 = v5[2];
        if ( (v14 & 1) != 0 )
        {
          if ( (v14 & 2) != 0 )
          {
            v16 = ((unsigned __int16)(v14 + 4) ^ (unsigned __int16)v14) & 0xFFC ^ v14;
          }
          else
          {
            v16 = v14 & 0xFFFFF001 | 6;
          }
          v5[2] = v16;
          v15 = *((_QWORD *)v5 + 1) & 0xFFFFFFFFFFFFF000uLL;
          if ( **(_DWORD **)(a1 + 16) != -1 )
          {
            NP_CONTEXT::NpLeafRemoveInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), (void **)v5 + 1);
          }
        }
        else
        {
          v15 = 0LL;
        }
        v17 = *(_DWORD **)(a1 + 16);
        *(_QWORD *)a1 = v15;
        if ( *v17 != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), (void **)v5 + 1);
        }
        if ( **(_DWORD **)(a1 + 16) != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), (void **)v5 + 1);
        }
        if ( **(_DWORD **)(a1 + 16) != -1 )
        {
          NP_CONTEXT::NpLeafRemoveInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), (void **)v5 + 1);
        }
        v13 = *(_QWORD *)(a1 + 16);
      }
      if ( *((_BYTE *)v5 + 3)
        && (v18 = *(_QWORD **)(v13 + 72), --*(_DWORD *)(v13 + 40), *v18 < (unsigned __int64)*(unsigned int *)(v13 + 4)) )
      {
        *(_QWORD *)v5 = *v18 + 1LL;
        **(_QWORD **)(v13 + 72) = v5;
        *(_QWORD *)(v13 + 72) = v5;
      }
      else
      {
        ExFreePoolWithTag(v5, 0);
      }
    }
  }
  else
  {
    if ( (unsigned __int16)*v5 < v8 )
    {
      v19 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeRedistribute(
              a1,
              (__int64 *)a2);
      if ( !v19 )
      {
        return 3221225478LL;
      }
      v21 = (unsigned __int16)*v5;
      if ( v21 < v8 )
      {
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeMergeNodes(
          a1,
          (__int64 *)a2,
          v19);
        v4 = (unsigned __int64 *)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1));
        if ( (v19 & 1) != 0 )
        {
          v29 = v19 & 0xFFFFFFFFFFFFFFFEuLL;
          *v4 = v29;
          v30 = *(_DWORD *)v29;
          if ( *(_BYTE *)(v29 + 3) )
          {
            v31 = 4LL * (unsigned __int16)v30 + 16 - (_QWORD)v12;
          }
          else
          {
            v31 = 16LL * (unsigned __int16)v30 - (_QWORD)v12 + 16;
          }
          v4[1] = v29 + v31;
        }
      }
      else
      {
        if ( (v19 & 1) != 0 )
        {
          v22 = v4[1];
          v23 = v21 - v8 + 1;
          if ( *((_BYTE *)v5 + 3) )
          {
            v24 = v22 + 4 * v23;
          }
          else
          {
            v24 = v22 + 16 * v23;
          }
          v4[1] = v24;
        }
        if ( *((_BYTE *)v5 + 3) )
        {
          v25 = *(v4 - 1);
          v26 = *(v4 - 2);
          v27 = 32LL * !(v19 & 1);
          v28 = (void **)(v27 + v25 - 16 <= (unsigned __int64)(v26 + 16) ? v26 + 8 : v27 + v25 - 24);
          if ( **(_DWORD **)(a1 + 16) != -1 )
          {
            NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), v28);
          }
        }
      }
    }
    v32 = (_DWORD *)v4[1];
    if ( v32 == (_DWORD *)(*v4 + 16) )
    {
      if ( *(_BYTE *)(*v4 + 3) )
      {
        v33 = (_QWORD *)(*(_QWORD *)a2 + 16 * (*(unsigned int *)(a2 + 24) - 2LL));
        if ( (unsigned __int64)v33 >= *(_QWORD *)a2 )
        {
          while ( 1 )
          {
            v34 = v33[1];
            if ( v34 > *v33 + 16LL )
            {
              break;
            }
            v33 -= 2;
            if ( (unsigned __int64)v33 < *(_QWORD *)a2 )
            {
              return 0LL;
            }
          }
          *(_DWORD *)(v34 - 16) = *v32;
        }
      }
    }
  }
  return 0LL;
}
