/*
 * XREFs of ?SmFeAddInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU_SMKM_ADD_PAGE_CONTEXT@1@K@Z
 * Callers:
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@E@Z
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@PEAU_SMKM_WRITE_QUEUE_CONTEXT@@@Z
 * Callees:
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?SmFeAddComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKK@Z
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     __security_check_cookie
 *     memset_0
 *     SmArrayGrow
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmFeAddInitiate(__int64 a1, __int16 *a2, unsigned int a3)
{
  __int64 v3; // rbx
  int v6; // edi
  __int16 *v7; // rbx
  __int16 *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  __int64 v12; // rcx
  __int64 *v13; // r13
  int v14; // r14d
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  char *v18; // rdi
  int v19; // esi
  __int64 v20; // r10
  int v21; // edx
  __int64 v22; // rcx
  unsigned int v23; // eax
  int v24; // r9d
  unsigned int v25; // eax
  __int64 v26; // r9
  int v27; // r10d
  __int64 v28; // rdx
  int v29; // r14d
  __int64 v30; // rdx
  unsigned int v31; // ecx
  __int64 *v32; // rdi
  int v33; // esi
  int v34; // edx
  __int64 v35; // rax
  int v36; // ecx
  unsigned int v37; // ecx
  int v38; // r10d
  unsigned int v39; // ecx
  int v40; // edi
  unsigned int v41; // r10d
  int v42; // r11d
  unsigned int v43; // ecx
  unsigned int v44; // r9d
  int v45; // r11d
  unsigned int v46; // eax
  unsigned int v47; // esi
  unsigned __int64 v48; // r14
  __int64 v50; // r14
  __int64 v51; // rax
  __int64 v52; // r15
  unsigned int v53; // ebx
  int v54; // [rsp+30h] [rbp-D0h]
  unsigned int v55; // [rsp+34h] [rbp-CCh]
  __int64 v56; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v57; // [rsp+40h] [rbp-C0h]
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-B8h]
  __int64 v59; // [rsp+50h] [rbp-B0h]
  __int128 v60; // [rsp+58h] [rbp-A8h] BYREF
  char *v61; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v62[2]; // [rsp+78h] [rbp-88h] BYREF
  int v63; // [rsp+88h] [rbp-78h]
  unsigned int v64; // [rsp+8Ch] [rbp-74h] BYREF
  __int64 v65; // [rsp+90h] [rbp-70h]
  _BYTE v66[136]; // [rsp+98h] [rbp-68h] BYREF

  v3 = a3;
  v59 = a1;
  memset_0(v66, 0, 0x80uLL);
  v56 = 0x1000000000000LL;
  v62[0] = 0LL;
  v62[1] = 0LL;
  v6 = 0;
  v65 = 0LL;
  v7 = &a2[8 * v3];
  v63 = 0;
  v8 = a2;
  v55 = 0;
  v54 = 0;
  v61 = v66;
  v64 = 8;
  v57 = (unsigned __int64)v7;
  BugCheckParameter2 = a1 + 280;
  StLockAcquireExclusive((struct VLOCK *)(a1 + 280), v9, v10, v11);
  v13 = (__int64 *)(a1 + 288);
LABEL_2:
  if ( v8 >= v7 )
  {
    StLockReleaseExclusive((volatile signed __int64 *)BugCheckParameter2);
    if ( a2 < v7 )
    {
      v50 = v59;
      do
      {
        SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxQueueWork(
          *(struct _KTHREAD **)(*(_QWORD *)a2 + 32LL),
          v50,
          a2[7],
          *(_QWORD *)a2);
        a2 += 8;
      }
      while ( a2 < v7 );
    }
    return 0LL;
  }
  v14 = (unsigned __int16)v8[6];
  v15 = *((_DWORD *)v8 + 2);
  B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
    v12,
    (__int64)&v61);
  if ( v63 == -1 )
  {
    v19 = 0;
    v18 = (char *)v62;
    goto LABEL_7;
  }
  if ( !*v13
    || (v17 = *(unsigned __int8 *)(*v13 + 2), v64 >= (unsigned int)v17)
    || (unsigned int)SmArrayGrow(v17, v16, &v64, (const void **)&v61) )
  {
    v18 = v61;
    v19 = 1;
LABEL_7:
    v20 = *v13;
    if ( *v13 )
    {
      while ( 1 )
      {
        v21 = -1;
        v22 = (unsigned __int16)*(_DWORD *)v20;
        if ( HIBYTE(*(_DWORD *)v20) )
        {
          break;
        }
        if ( (unsigned __int16)*(_DWORD *)v20 )
        {
          do
          {
            v44 = *(_DWORD *)(v20 + 16LL * ((unsigned int)(v21 + v22) >> 1) + 16);
            if ( v44 >= v15 )
            {
              v45 = v44 != v15;
            }
            else
            {
              v45 = -1;
            }
            v46 = (unsigned int)(v21 + v22) >> 1;
            if ( v45 > 0 )
            {
              v46 = v21;
              LODWORD(v22) = (unsigned int)(v21 + v22) >> 1;
            }
            v21 = v46;
          }
          while ( v46 + 1 != (_DWORD)v22 );
        }
        if ( v19 )
        {
          *(_QWORD *)v18 = v20;
          *((_QWORD *)v18 + 1) = v20 + 16LL * (unsigned int)v22 + 16;
          v18 += 16;
        }
        if ( (_DWORD)v22 )
        {
          v20 = *(_QWORD *)(16LL * (unsigned int)(v22 - 1) + v20 + 24);
        }
        else
        {
          v20 = *(_QWORD *)(v20 + 8);
        }
      }
      if ( (unsigned __int16)*(_DWORD *)v20 )
      {
        do
        {
          v23 = *(_DWORD *)(v20 + 8LL * ((unsigned int)(v21 + v22) >> 1) + 16);
          if ( v23 >= v15 )
          {
            v24 = v23 != v15;
          }
          else
          {
            v24 = -1;
          }
          v25 = (unsigned int)(v21 + v22) >> 1;
          if ( v24 >= 0 )
          {
            v25 = v21;
            v22 = (unsigned int)(v21 + v22) >> 1;
          }
          v21 = v25;
        }
        while ( v25 + 1 != (_DWORD)v22 );
      }
      *(_QWORD *)v18 = v20;
      v17 = v20 + 8 * (v22 + 2);
      *((_QWORD *)v18 + 1) = v17;
      if ( v19 )
      {
        v63 = ((v18 - v61) >> 4) + 1;
      }
    }
    else if ( !v19 )
    {
      *(_QWORD *)v18 = 0LL;
      *((_QWORD *)v18 + 1) = 0LL;
    }
    v6 = v54;
  }
  v60 = 0LL;
  B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorFromSearchResult(
    v17,
    (__int64)&v60,
    (__int64)&v61);
  if ( !(_QWORD)v60 )
  {
    goto LABEL_21;
  }
  v28 = *((_QWORD *)&v60 + 1) + 8LL;
  if ( *((_QWORD *)&v60 + 1) + 8LL >= (unsigned __int64)v60 + 8 * ((unsigned __int16)*(_DWORD *)v60 + 2LL) )
  {
    v51 = *(_QWORD *)(v60 + 8);
    v12 = v51 + 16;
    if ( v51 )
    {
      *(_QWORD *)&v60 = *(_QWORD *)(v60 + 8);
      *((_QWORD *)&v60 + 1) = v51 + 16;
    }
    v28 = 0LL;
    if ( v51 )
    {
      v28 = v51 + 16;
    }
  }
  if ( !v28
    || (unsigned int)v26 < *(_DWORD *)v28 && (v12 = (unsigned int)(v26 + v27 - 1), (unsigned int)v12 < *(_DWORD *)v28) )
  {
LABEL_21:
    v54 = v14 + v6;
    v29 = v14 + v6;
    WORD2(v56) = v8[7];
    while ( 1 )
    {
      LODWORD(v56) = v15;
      B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
        v12,
        (__int64)&v61);
      if ( v63 == -1 )
      {
        v33 = 0;
        v32 = v62;
      }
      else
      {
        if ( *v13 )
        {
          v31 = *(unsigned __int8 *)(*v13 + 2);
          if ( v64 < v31 && !(unsigned int)SmArrayGrow(v31, v30, &v64, (const void **)&v61) )
          {
            v40 = -1073741670;
            goto LABEL_74;
          }
        }
        v32 = (__int64 *)v61;
        v33 = 1;
      }
      v26 = *v13;
      if ( *v13 )
      {
        while ( 1 )
        {
          v34 = -1;
          v35 = (unsigned __int16)*(_DWORD *)v26;
          v36 = HIBYTE(*(_DWORD *)v26);
          if ( HIBYTE(*(_DWORD *)v26) )
          {
            if ( (unsigned __int16)*(_DWORD *)v26 )
            {
              do
              {
                v37 = *(_DWORD *)(v26 + 8LL * ((unsigned int)(v34 + v35) >> 1) + 16);
                if ( v37 >= v15 )
                {
                  v38 = v37 != v15;
                }
                else
                {
                  v38 = -1;
                }
                v39 = (unsigned int)(v34 + v35) >> 1;
                if ( v38 >= 0 )
                {
                  v39 = v34;
                  v35 = (unsigned int)(v34 + v35) >> 1;
                }
                v34 = v39;
              }
              while ( v39 + 1 != (_DWORD)v35 );
              LOBYTE(v36) = *(_BYTE *)(v26 + 3);
            }
          }
          else if ( (unsigned __int16)*(_DWORD *)v26 )
          {
            do
            {
              v41 = *(_DWORD *)(v26 + 16LL * ((unsigned int)(v34 + v35) >> 1) + 16);
              if ( v41 >= v15 )
              {
                v42 = v41 != v15;
              }
              else
              {
                v42 = -1;
              }
              v43 = (unsigned int)(v34 + v35) >> 1;
              if ( v42 > 0 )
              {
                v43 = v34;
                v35 = (unsigned int)(v34 + v35) >> 1;
              }
              v34 = v43;
            }
            while ( v43 + 1 != (_DWORD)v35 );
            LOBYTE(v36) = *(_BYTE *)(v26 + 3);
          }
          else
          {
            LOBYTE(v36) = 0;
          }
          if ( (_BYTE)v36 )
          {
            break;
          }
          if ( v33 )
          {
            *v32 = v26;
            v32[1] = v26 + 16LL * (unsigned int)v35 + 16;
            v32 += 2;
          }
          if ( (_DWORD)v35 )
          {
            v26 = *(_QWORD *)(16LL * (unsigned int)(v35 - 1) + v26 + 24);
          }
          else
          {
            v26 = *(_QWORD *)(v26 + 8);
          }
        }
        *v32 = v26;
        v32[1] = v26 + 8 * (v35 + 2);
        if ( v33 )
        {
          v63 = (((char *)v32 - v61) >> 4) + 1;
        }
        if ( (unsigned int)v35 < (unsigned __int16)*(_DWORD *)v26
          && *(_DWORD *)(v26 + 8 * v35 + 16) >= v15
          && *(_DWORD *)(v26 + 8 * v35 + 16) == v15 )
        {
          v40 = -1073741484;
          goto LABEL_74;
        }
      }
      else if ( !v33 )
      {
        *v32 = 0LL;
        v32[1] = 0LL;
      }
      v40 = B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeInsertEx(
              v13,
              (__int64)&v61,
              &v56);
      if ( v40 < 0 )
      {
        goto LABEL_74;
      }
      if ( ++v55 == v29 )
      {
        v7 = (__int16 *)v57;
        v8 += 8;
        v6 = v29;
        goto LABEL_2;
      }
      ++v15;
    }
  }
  if ( (*(_BYTE *)(v28 + 7) & 1) != 0 )
  {
    v40 = -1073740747;
  }
  else
  {
    v40 = -1073740682;
  }
LABEL_74:
  v47 = v55;
  if ( v55 )
  {
    v48 = v57;
    if ( (unsigned __int64)a2 < v57 )
    {
      v52 = v59;
      do
      {
        v53 = (unsigned __int16)a2[6];
        if ( v47 <= v53 )
        {
          v53 = v47;
        }
        SMKM_STORE_MGR<SM_TRAITS>::SmFeAddComplete(v52, (unsigned int *)a2 + 2, v53, v26, 2);
        v47 -= v53;
        if ( !v47 )
        {
          break;
        }
        a2 += 8;
      }
      while ( (unsigned __int64)a2 < v48 );
    }
  }
  StLockReleaseExclusive((volatile signed __int64 *)BugCheckParameter2);
  return (unsigned int)v40;
}
