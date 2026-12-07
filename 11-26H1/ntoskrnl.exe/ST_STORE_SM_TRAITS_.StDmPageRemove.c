/*
 * XREFs of ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callers:
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeFindLeafSibling@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 *     ?SmEvictKeys@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KPEAU?$SMKM_STORE@USM_TRAITS@@@@@Z
 *     ?SmStAcquireStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@KPEAK@Z
 *     ?StDmPageRecordRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@PEAUSEARCH_RESULT@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@@Z
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StQueueCompaction@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_COMPACTION_CHECK_RESULT@@@Z
 *     SmArrayGrow
 *     SmEtwLogStoreOp
 *     SmHpChunkFree
 */

void __fastcall ST_STORE<SM_TRAITS>::StDmPageRemove(__int64 a1, _DWORD *a2)
{
  __int64 v2; // r14
  _DWORD *v3; // rbp
  REGHANDLE *v4; // rcx
  int v5; // eax
  const void **v6; // r12
  int v7; // edi
  unsigned int v8; // edi
  int v9; // esi
  unsigned int v10; // ebx
  __int64 v11; // rdx
  unsigned int v12; // ecx
  char *v13; // r15
  int v14; // ebp
  struct NP_CONTEXT *v15; // r9
  unsigned int v16; // edx
  __int64 v17; // rax
  void **v18; // rcx
  __int64 v19; // r12
  unsigned __int64 v20; // r15
  __int64 v21; // rax
  ULONGLONG v22; // rbp
  int v23; // ebx
  unsigned int v24; // r13d
  unsigned int v25; // edx
  __int64 v26; // rcx
  unsigned __int64 v27; // r14
  int v28; // eax
  __int64 v29; // rbp
  __int64 v30; // rax
  __int64 v31; // rbp
  int v33; // r15d
  int v34; // eax
  __int64 v35; // rdi
  unsigned int v36; // edx
  unsigned int v37; // ecx
  __int64 LeafSibling; // rax
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  struct _KLOCK_ENTRIES *v43; // r9
  __int64 v44; // rdx
  __int64 v45; // r8
  struct _KLOCK_ENTRIES *v46; // r9
  int v47; // [rsp+40h] [rbp-78h] BYREF
  unsigned int v48; // [rsp+44h] [rbp-74h]
  const void **v49; // [rsp+48h] [rbp-70h]
  __int64 v50; // [rsp+50h] [rbp-68h]
  REGHANDLE *v51; // [rsp+58h] [rbp-60h]
  __int64 v52[11]; // [rsp+60h] [rbp-58h] BYREF
  int v55; // [rsp+D8h] [rbp+20h]

  v2 = a1;
  v3 = a2;
  v4 = 0LL;
  v5 = *(_DWORD *)(v2 + 56);
  v6 = (const void **)(v2 + 24);
  v7 = a2[3];
  if ( (dword_140E27EB4 & 0x10) != 0 )
  {
    v4 = &qword_140E27EA8;
  }
  v51 = v4;
  v8 = a2[2] + v7 - 1;
  v48 = v8;
  v49 = (const void **)(v2 + 24);
  *(_OWORD *)v52 = 0LL;
  if ( (v5 & 1) != 0 )
  {
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
      (struct NP_CONTEXT **)v2,
      v2 + 24);
  }
  *(_DWORD *)(v2 + 56) &= ~1u;
  if ( (*(_DWORD *)(v2 + 120) & 1) != 0 )
  {
    B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
      (_QWORD *)(v2 + 64),
      v2 + 88);
  }
  *(_DWORD *)(v2 + 120) &= ~1u;
  v9 = 0;
  v55 = 0;
  v47 = 0;
  v50 = v2 + 192;
  while ( 1 )
  {
    v10 = v3[2];
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
      (struct NP_CONTEXT **)v2,
      (__int64)v6);
    if ( *(_DWORD *)(v2 + 48) == -1 )
    {
      v14 = 0;
      v13 = (char *)(v2 + 32);
    }
    else
    {
      if ( *(_QWORD *)v2 )
      {
        v12 = *(unsigned __int8 *)(*(_QWORD *)v2 + 2LL);
        if ( *(_DWORD *)(v2 + 52) < v12 && !(unsigned int)SmArrayGrow(v12, v11, (unsigned int *)(v2 + 52), v6) )
        {
          goto LABEL_34;
        }
      }
      v13 = (char *)*v6;
      v14 = 1;
    }
    v15 = *(struct NP_CONTEXT **)v2;
    if ( *(_QWORD *)v2 )
    {
      while ( 1 )
      {
        v16 = -1;
        v17 = (unsigned __int16)*(_DWORD *)v15;
        if ( HIBYTE(*(_DWORD *)v15) )
        {
          if ( (unsigned __int16)*(_DWORD *)v15 )
          {
            do
            {
              if ( *((_DWORD *)v15 + 2 * (((unsigned int)v17 + v16) >> 1) + 4) < v10 )
              {
                v16 = ((unsigned int)v17 + v16) >> 1;
              }
              else
              {
                v17 = ((unsigned int)v17 + v16) >> 1;
              }
            }
            while ( v16 + 1 != (_DWORD)v17 );
          }
        }
        else if ( (unsigned __int16)*(_DWORD *)v15 )
        {
          do
          {
            if ( *((_DWORD *)v15 + 4 * (((unsigned int)v17 + v16) >> 1) + 4) > v10 )
            {
              v17 = ((unsigned int)v17 + v16) >> 1;
            }
            else
            {
              v16 = ((unsigned int)v17 + v16) >> 1;
            }
          }
          while ( v16 + 1 != (_DWORD)v17 );
        }
        if ( *((_BYTE *)v15 + 3) )
        {
          break;
        }
        if ( v14 )
        {
          *(_QWORD *)v13 = v15;
          *((_QWORD *)v13 + 1) = (char *)v15 + 16 * (unsigned int)v17 + 16;
          v13 += 16;
        }
        if ( (_DWORD)v17 )
        {
          v18 = (void **)((char *)v15 + 16 * (unsigned int)(v17 - 1) + 24);
        }
        else
        {
          v18 = (void **)((char *)v15 + 8);
        }
        if ( **(_DWORD **)(v2 + 16) == -1 || *((_BYTE *)v15 + 2) != 2 )
        {
          v15 = (struct NP_CONTEXT *)*v18;
        }
        else
        {
          v15 = NP_CONTEXT::NpLeafRefInternal((struct NP_CONTEXT **)(v2 + 16), v18, 2 * (*(_BYTE *)(v2 + 56) & 1u));
          if ( !v15 )
          {
            goto LABEL_34;
          }
        }
      }
      *(_QWORD *)v13 = v15;
      *((_QWORD *)v13 + 1) = (char *)v15 + 8 * v17 + 16;
      if ( v14 )
      {
        *(_DWORD *)(v2 + 48) = ((v13 - (_BYTE *)*v6) >> 4) + 1;
      }
    }
    else if ( !v14 )
    {
      *(_QWORD *)v13 = 0LL;
      *((_QWORD *)v13 + 1) = 0LL;
    }
LABEL_34:
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorFromSearchResult(
      (struct NP_CONTEXT **)v2,
      (__int64)v52,
      (__int64)v6);
    v19 = v52[0];
    if ( !v52[0] )
    {
      break;
    }
    v20 = v52[1] + 8;
    v21 = (unsigned __int16)*(_DWORD *)v52[0] + 2LL;
    v52[1] = v20;
    if ( v20 >= v52[0] + 8 * v21 )
    {
      if ( **(_DWORD **)(v2 + 16) == -1 )
      {
        LeafSibling = *(_QWORD *)(v52[0] + 8);
      }
      else
      {
        LeafSibling = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindLeafSibling(
                        (struct NP_CONTEXT **)v2,
                        v52[0]);
        if ( LeafSibling == -1 )
        {
          v22 = -1LL;
          goto LABEL_37;
        }
      }
      if ( !LeafSibling )
      {
        v22 = 0LL;
        goto LABEL_37;
      }
      v20 = LeafSibling + 16;
      v52[0] = LeafSibling;
      v52[1] = LeafSibling + 16;
      v19 = LeafSibling;
    }
    v22 = v20;
LABEL_37:
    if ( !v22 )
    {
      break;
    }
    v23 = *(_DWORD *)v22;
    if ( v8 < *(_DWORD *)v22 )
    {
      break;
    }
    v24 = *(_DWORD *)(v22 + 4);
    v25 = v24 >> *(_DWORD *)(v2 + 456);
    _BitScanReverse((unsigned int *)&v26, v25);
    v27 = *(unsigned int *)(v2 + 472)
        + *(_DWORD *)(v2 + 464) * (v24 & *(_DWORD *)(v2 + 460))
        + *(_QWORD *)(*(_QWORD *)(v2 + 8 * v26 + 192) + 16LL * ((1 << v26) ^ v25));
    if ( *(_DWORD *)v27 == -1 )
    {
      v35 = v50;
      do
      {
        v24 = *(_DWORD *)(v27 + 8);
        ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, v27);
        SmHpChunkFree(v35, v27);
        --*(_DWORD *)(a1 + 2056);
        v36 = v24 >> *(_DWORD *)(a1 + 456);
        _BitScanReverse(&v37, v36);
        v27 = *(unsigned int *)(a1 + 472)
            + *(_DWORD *)(a1 + 464) * (v24 & *(_DWORD *)(a1 + 460))
            + *(_QWORD *)(*(_QWORD *)(a1 + 8LL * v37 + 192) + 16LL * (v36 ^ (1 << v37)));
      }
      while ( *(_DWORD *)v27 == -1 );
      v8 = v48;
      v19 = v52[0];
    }
    if ( *(_DWORD *)(v22 + 4) == v24 )
    {
      v24 = *(_DWORD *)(v22 + 4);
    }
    else
    {
      *(_DWORD *)(v22 + 4) = v24;
    }
    ST_STORE<SM_TRAITS>::StDmPageRecordUnprotect(a1, v27);
    if ( v51 )
    {
      SmEtwLogStoreOp(v51, 1u, v22, (__int64)v51, *(_DWORD *)v27, a1, 0, 0);
    }
    v28 = *(_DWORD *)(a1 + 48);
    if ( v28 == -1 || !v28 )
    {
      v30 = a1 + 24;
      v31 = a1 + 32;
    }
    else
    {
      v29 = 16LL * (unsigned int)(v28 - 1);
      v30 = a1 + 24;
      v31 = *(_QWORD *)(a1 + 24) + v29;
    }
    if ( *(_QWORD *)v31 == v19 )
    {
      v6 = v49;
      *(_QWORD *)(v31 + 8) = v20;
    }
    else
    {
      B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
        (struct NP_CONTEXT **)a1,
        v30);
      if ( *(_DWORD *)(a1 + 48) == -1 )
      {
        v6 = v49;
        *(_OWORD *)v31 = *(_OWORD *)v52;
      }
      else
      {
        B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
          (struct NP_CONTEXT **)a1,
          *(_DWORD *)(v19 + 16),
          a1 + 24);
        v39 = *(_DWORD *)(a1 + 48);
        if ( v39 == -1 || !v39 )
        {
          v6 = v49;
          v40 = a1 + 32;
        }
        else
        {
          v6 = (const void **)(a1 + 24);
          v40 = *(_QWORD *)(a1 + 24) + 16LL * (unsigned int)(v39 - 1);
        }
        *(_QWORD *)(v40 + 8) = v20;
      }
    }
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorCleanup(
      v52,
      (struct NP_CONTEXT **)a1);
    *(_OWORD *)v52 = 0LL;
    if ( (int)B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteEx(
                a1,
                (__int64)v6) < 0 )
    {
      NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
    }
    if ( (*(_DWORD *)(a1 + 776) & 0x100000) == 0 )
    {
      goto LABEL_53;
    }
    if ( !*(_WORD *)(v27 + 6) )
    {
      NT_ASSERT("PageRecordEx->RefCount > 0");
    }
    v3 = a2;
    if ( (*(_WORD *)(v27 + 6))-- != 1 )
    {
      v2 = a1;
    }
    else
    {
LABEL_53:
      if ( (int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
                  a1 + 64,
                  v24,
                  a1 + 88) < 0 )
      {
        NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
      }
      ST_STORE<SM_TRAITS>::StDmPageRecordRemove(a1, v27, a1 + 88);
      SmHpChunkFree(a1 + 192, v27);
      v3 = a2;
      v2 = a1;
      if ( (a2[4] & 1) != 0 )
      {
        v33 = v55;
        if ( !v55 )
        {
          goto LABEL_56;
        }
        if ( v23 - v9 != v55 )
        {
          SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(*(_QWORD *)(a1 + 792));
          SMKM_STORE_MGR<SM_TRAITS>::SmEvictKeys(*(_QWORD *)(*(_QWORD *)(a1 + 792) + 3200LL), &v47, v55);
          SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(*(_QWORD *)(a1 + 792), v41, v42, v43);
          v33 = 0;
LABEL_56:
          v9 = v23;
          v47 = v23;
        }
        v55 = v33 + 1;
      }
    }
  }
  if ( v55 )
  {
    SMKM_STORE<SM_TRAITS>::SmStReleaseStoreLockExclusive(*(_QWORD *)(v2 + 792));
    SMKM_STORE_MGR<SM_TRAITS>::SmEvictKeys(*(_QWORD *)(*(_QWORD *)(v2 + 792) + 3200LL), &v47, v55);
    SMKM_STORE<SM_TRAITS>::SmStAcquireStoreLockExclusive(*(_QWORD *)(v2 + 792), v44, v45, v46);
  }
  if ( (*(_BYTE *)(v2 + 2060) & 3) != 3 )
  {
    v34 = ST_STORE<SM_TRAITS>::StDmCheckForCompaction(v2, 0, 0LL);
    if ( v34 )
    {
      ST_STORE<SM_TRAITS>::StQueueCompaction(v2, v34);
    }
  }
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorCleanup(
    v52,
    (struct NP_CONTEXT **)v2);
}
