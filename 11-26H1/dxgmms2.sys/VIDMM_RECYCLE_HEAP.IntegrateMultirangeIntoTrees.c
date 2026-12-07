/*
 * XREFs of ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEKW4VIDMM_HEAP_ALLOCATE_FLAGS@@@Z
 *     ?Decommit@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callees:
 *     ?AddMultirangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?AddRangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CleanupFreeBlock@VIDMM_RECYCLE_BLOCK@@QEAA_NPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CombineFreedScanFromRange@VIDMM_RECYCLE_BLOCK@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?CreateMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@W4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?Init@VIDMM_RECYCLE_MULTIRANGE@@QEAAXW4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 *     ?MergeWithNeighborsIfPossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAV1@XZ
 *     ?VidMmCompareForInsertAlignedRange@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 */

void __fastcall VIDMM_RECYCLE_HEAP::IntegrateMultirangeIntoTrees(
        VIDMM_RECYCLE_HEAP *this,
        struct VIDMM_RECYCLE_MULTIRANGE *a2)
{
  __int64 *v2; // rax
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r15
  int v9; // eax
  __int64 v10; // rax
  _QWORD *v11; // r12
  __int64 *v12; // r8
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  int v15; // edx
  char v16; // r15
  _QWORD **v17; // r14
  __int64 v18; // rdi
  __int64 v19; // r8
  ULONG_PTR v20; // rcx
  struct _RTL_BALANCED_NODE *v21; // rbx
  __int64 v22; // rax
  struct _RTL_BALANCED_NODE *v23; // rax
  __int64 v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r12
  int v28; // eax
  _LOOKASIDE_LIST_EX *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rbx
  _QWORD *v32; // rbx
  _QWORD *v33; // rax
  _QWORD *v34; // r14
  _QWORD *v35; // rsi
  struct VIDMM_RECYCLE_MULTIRANGE *v36; // rdi
  int *v37; // rbx
  int v38; // edx
  unsigned __int8 v39; // al
  PVOID v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  struct VIDMM_RECYCLE_RANGE *v43; // rdx
  _QWORD *v44; // rbx
  __int64 v45; // rbx
  int v46; // ecx
  int v47; // ecx
  __int64 v48; // r8
  ULONG_PTR v49; // rcx
  struct _RTL_BALANCED_NODE *v50; // rdi
  __int64 v51; // rax
  struct _RTL_BALANCED_NODE *v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r14
  __int64 v56; // rdx
  __int64 v57; // r15
  __int64 v58; // r12
  int v59; // eax
  __int64 v60; // rax
  __int64 v61; // rsi
  _QWORD *v62; // rax
  _QWORD *v63; // rsi
  __int64 *v64; // rbx
  char v65; // r15
  PVOID v66; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // rsi
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 *v73; // r14
  _QWORD *Multirange; // rax
  _QWORD *v75; // r8
  __int64 v76; // rdx
  __int64 v77; // rcx
  _QWORD *v78; // rax
  _QWORD *v79; // r8
  struct VIDMM_RECYCLE_MULTIRANGE *v80; // rdx
  __int64 v81; // [rsp+30h] [rbp-38h]
  _QWORD *v82; // [rsp+38h] [rbp-30h] BYREF
  _QWORD **v83; // [rsp+40h] [rbp-28h]
  ULONG_PTR v84; // [rsp+48h] [rbp-20h] BYREF
  __int64 v85; // [rsp+50h] [rbp-18h]
  char v86; // [rsp+58h] [rbp-10h]
  __int64 *v87; // [rsp+B0h] [rbp+48h]
  _QWORD *v89; // [rsp+C0h] [rbp+58h]
  __int64 v90; // [rsp+C8h] [rbp+60h]
  __int64 v91; // [rsp+C8h] [rbp+60h]

  v2 = (__int64 *)*((_QWORD *)a2 + 9);
  v4 = *((_QWORD *)a2 + 8);
  v83 = &v82;
  v82 = &v82;
  v5 = *((_QWORD *)this + 1);
  v6 = v2[5];
  v7 = *(_QWORD *)(v4 + 32);
  v8 = *(_QWORD *)(v4 + 72);
  v87 = v2;
  v9 = *(_DWORD *)(v5 + 1620);
  if ( v9 )
  {
    v10 = (unsigned int)(v9 - 1);
    v11 = *(_QWORD **)(v5 + 8 * v10 + 1656);
    *(_QWORD *)(v5 + 8 * v10 + 1656) = 0LL;
    --*(_DWORD *)(v5 + 1620);
  }
  else
  {
    v11 = ExAllocateFromLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v5 + 1320));
  }
  v89 = v11;
  if ( !v11 )
  {
LABEL_36:
    WdLogSingleEntry4(
      3LL,
      *((_QWORD *)a2 + 10),
      *(_QWORD *)(*((_QWORD *)a2 + 8) + 32LL),
      *(_QWORD *)(*((_QWORD *)a2 + 9) + 40LL),
      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 16LL));
    v44 = v82;
    WdLogGlobalForLineNumber = 9507;
    while ( v44 != &v82 )
    {
      v80 = (struct VIDMM_RECYCLE_MULTIRANGE *)(v44 - 19);
      v44 = (_QWORD *)*v44;
      *((_DWORD *)v80 + 22) = 3;
      VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(*((PLOOKASIDE_LIST_EX **)this + 1), v80);
    }
    v45 = *((_QWORD *)a2 + 8);
    while ( 1 )
    {
      v46 = *(_DWORD *)(v45 + 64);
      *(_QWORD *)(v45 + 136) = 0LL;
      *(_QWORD *)(v45 + 144) = 0LL;
      *(_QWORD *)(v45 + 152) = 0LL;
      *(_QWORD *)(v45 + 160) = 0LL;
      if ( !v46 )
      {
        VIDMM_RECYCLE_HEAP::AddRangeToTree(this, 2, v45);
        VIDMM_RECYCLE_BLOCK::CombineFreedScanFromRange(
          *(VIDMM_RECYCLE_BLOCK **)(v45 + 72),
          (struct VIDMM_RECYCLE_RANGE *)v45);
        VIDMM_RECYCLE_BLOCK::CleanupFreeBlock(*(VIDMM_RECYCLE_BLOCK **)(v45 + 72), (struct VIDMM_RECYCLE_RANGE *)v45);
        goto LABEL_50;
      }
      v47 = v46 - 4;
      if ( !v47 )
      {
        VIDMM_RECYCLE_HEAP::AddRangeToTree(this, 0, v45);
        goto LABEL_50;
      }
      if ( v47 != 1 )
      {
        goto LABEL_50;
      }
      WdLogSingleEntry2(3LL, v45, 1LL);
      LOBYTE(v48) = 0;
      v49 = *(_QWORD *)(v45 + 40) - *(_QWORD *)(v45 + 32);
      v50 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 7);
      v51 = *(_QWORD *)(v45 + 56);
      WdLogGlobalForLineNumber = 8955;
      v84 = v49;
      v85 = v51;
      v86 = 0;
      if ( !v50 )
      {
        goto LABEL_49;
      }
      while ( (int)VidMmCompareForInsertAlignedRange(&v84, v50) < 0 )
      {
        v52 = v50->Children[0];
        if ( !v50->Children[0] )
        {
          LOBYTE(v48) = 0;
          goto LABEL_49;
        }
LABEL_45:
        v50 = v52;
      }
      v52 = v50->Children[1];
      if ( v52 )
      {
        goto LABEL_45;
      }
      LOBYTE(v48) = 1;
LABEL_49:
      RtlAvlInsertNodeEx((__int64)this + 56, (__int64)v50, v48, v45);
      *(_DWORD *)(v45 + 88) = 1;
LABEL_50:
      if ( v45 == *((_QWORD *)a2 + 9) )
      {
        return;
      }
      v53 = *(_QWORD *)(v45 + 120);
      v54 = *(_QWORD *)(v45 + 72);
      v45 = 0LL;
      if ( v53 != v54 + 72 )
      {
        v45 = v53 - 120;
      }
    }
  }
  ++*(_DWORD *)(v5 + 1688);
  VIDMM_RECYCLE_MULTIRANGE::Init((__int64)v11, 0, v8, v7, v6);
  v12 = v87;
  v11[9] = v87;
  v13 = v11 + 19;
  v11[8] = v4;
  *((_DWORD *)v11 + 22) = 2;
  v14 = v83;
  if ( *v83 != &v82 )
  {
    goto LABEL_5;
  }
  v11[20] = v83;
  *v13 = &v82;
  *v14 = v13;
  v83 = (_QWORD **)(v11 + 19);
  v15 = **(_DWORD **)(*((_QWORD *)a2 + 10) + 32LL);
  if ( v15 != 3 && (unsigned int)(v15 - 4) > 2 && (unsigned int)(v15 - 9) > 1 )
  {
    v64 = 0LL;
    v69 = v4;
    v65 = 0;
    while ( !v65 )
    {
      if ( *(_DWORD *)(v69 + 64) )
      {
        if ( !v64 )
        {
          v64 = (__int64 *)v69;
        }
      }
      else if ( v64 )
      {
        v72 = *(_QWORD *)(v69 + 128);
        v73 = 0LL;
        if ( v72 != *(_QWORD *)(v69 + 72) + 72LL )
        {
          v73 = (__int64 *)(v72 - 120);
        }
        Multirange = VIDMM_RECYCLE_HEAP_MGR::CreateMultirange(
                       *((_QWORD *)this + 1),
                       1,
                       *(_QWORD *)(v4 + 72),
                       v64[4],
                       v73[5]);
        v75 = Multirange;
        if ( !Multirange )
        {
          goto LABEL_36;
        }
        Multirange[8] = v64;
        Multirange[9] = v73;
        *((_DWORD *)Multirange + 22) = 1;
        while ( 1 )
        {
          v64[18] = (__int64)Multirange;
          if ( v64 == v73 )
          {
            break;
          }
          v76 = v64[15];
          v77 = v64[9];
          v64 = 0LL;
          if ( v76 != v77 + 72 )
          {
            v64 = (__int64 *)(v76 - 120);
          }
        }
        v78 = v83;
        v79 = v75 + 19;
        if ( *v83 != &v82 )
        {
          goto LABEL_5;
        }
        v79[1] = v83;
        *v79 = &v82;
        v64 = 0LL;
        *v78 = v79;
        v83 = (_QWORD **)v79;
        v12 = v87;
      }
      if ( (__int64 *)v69 == v12 )
      {
        v65 = 1;
      }
      else
      {
        v67 = *(_QWORD *)(v69 + 120);
        v68 = *(_QWORD *)(v69 + 72);
        v69 = 0LL;
        if ( v67 != v68 + 72 )
        {
          v69 = v67 - 120;
        }
      }
    }
    if ( v64 )
    {
      v55 = *((_QWORD *)this + 1);
      v56 = *(_QWORD *)(v4 + 72);
      v57 = v12[5];
      v58 = v64[4];
      v59 = *(_DWORD *)(v55 + 1620);
      v91 = v56;
      if ( v59 )
      {
        v60 = (unsigned int)(v59 - 1);
        v61 = *(_QWORD *)(v55 + 8 * v60 + 1656);
        *(_QWORD *)(v55 + 8 * v60 + 1656) = 0LL;
        --*(_DWORD *)(v55 + 1620);
      }
      else
      {
        v66 = ExAllocateFromLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v55 + 1320));
        v56 = v91;
        v61 = (__int64)v66;
      }
      if ( v61 )
      {
        ++*(_DWORD *)(v55 + 1688);
        VIDMM_RECYCLE_MULTIRANGE::Init(v61, 1, v56, v58, v57);
        v12 = v87;
        *(_QWORD *)(v61 + 72) = v87;
        *(_QWORD *)(v61 + 64) = v64;
        *(_DWORD *)(v61 + 88) = 1;
        while ( 1 )
        {
          v64[18] = v61;
          if ( v64 == v87 )
          {
            break;
          }
          v70 = v64[15];
          v71 = v64[9];
          v64 = 0LL;
          if ( v70 != v71 + 72 )
          {
            v64 = (__int64 *)(v70 - 120);
          }
        }
        v62 = v83;
        v63 = (_QWORD *)(v61 + 152);
        if ( *v83 != &v82 )
        {
LABEL_5:
          __fastfail(3u);
        }
        v11 = v89;
        *v63 = &v82;
        v63[1] = v62;
        *v62 = v63;
        v83 = (_QWORD **)v63;
        goto LABEL_8;
      }
      goto LABEL_36;
    }
  }
LABEL_8:
  v16 = 0;
  while ( !v16 )
  {
    if ( *(_DWORD *)(v4 + 64) == 4 )
    {
      v24 = *((_QWORD *)this + 1);
      v25 = *(_QWORD *)(v4 + 32);
      v26 = *(_QWORD *)(v4 + 72);
      v27 = *(_QWORD *)(v4 + 40);
      v28 = *(_DWORD *)(v24 + 1620);
      v29 = *(_LOOKASIDE_LIST_EX **)(v24 + 1320);
      v90 = v25;
      v81 = v26;
      if ( v28 )
      {
        v30 = (unsigned int)(v28 - 1);
        v31 = *(_QWORD *)(v24 + 8 * v30 + 1656);
        *(_QWORD *)(v24 + 8 * v30 + 1656) = 0LL;
        --*(_DWORD *)(v24 + 1620);
      }
      else
      {
        v40 = ExAllocateFromLookasideListEx(v29);
        v25 = v90;
        v31 = (__int64)v40;
        v26 = v81;
      }
      if ( !v31 )
      {
        goto LABEL_36;
      }
      ++*(_DWORD *)(v24 + 1688);
      VIDMM_RECYCLE_MULTIRANGE::Init(v31, 2, v26, v25, v27);
      *(_QWORD *)(v31 + 64) = v4;
      *(_QWORD *)(v31 + 72) = v4;
      *(_QWORD *)(v4 + 152) = v31;
      *(_DWORD *)(v31 + 88) = 0;
      v32 = (_QWORD *)(v31 + 152);
      v33 = v83;
      if ( *v83 != &v82 )
      {
        goto LABEL_5;
      }
      v11 = v89;
      v12 = v87;
      *v32 = &v82;
      v32[1] = v33;
      *v33 = v32;
      v83 = (_QWORD **)v32;
    }
    *(_QWORD *)(v4 + 136) = v11;
    *(_QWORD *)(v4 + 160) = 0LL;
    if ( (__int64 *)v4 == v12 )
    {
      v16 = 1;
    }
    else
    {
      v41 = *(_QWORD *)(v4 + 120);
      v42 = *(_QWORD *)(v4 + 72);
      v4 = 0LL;
      if ( v41 != v42 + 72 )
      {
        v4 = v41 - 120;
      }
    }
  }
  v17 = (_QWORD **)v82;
  v18 = (__int64)(v82 - 19);
  *(_DWORD *)(v18 + 88) = 3;
  WdLogSingleEntry2(4LL, v18, 2LL);
  LOBYTE(v19) = 0;
  v20 = *(_QWORD *)(v18 + 40) - *(_QWORD *)(v18 + 32);
  v21 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 8);
  v22 = *(_QWORD *)(v18 + 56);
  WdLogGlobalForLineNumber = 9069;
  v84 = v20;
  v85 = v22;
  v86 = 0;
  if ( !v21 )
  {
    goto LABEL_25;
  }
  while ( (int)VidMmCompareForInsertAlignedRange(&v84, v21) < 0 )
  {
    v23 = v21->Children[0];
    if ( !v21->Children[0] )
    {
      LOBYTE(v19) = 0;
      goto LABEL_25;
    }
LABEL_13:
    v21 = v23;
  }
  v23 = v21->Children[1];
  if ( v23 )
  {
    goto LABEL_13;
  }
  LOBYTE(v19) = 1;
LABEL_25:
  RtlAvlInsertNodeEx((__int64)this + 64, (__int64)v21, v19, v18);
  *(_DWORD *)(v18 + 88) = 2;
  v34 = *v17;
  v35 = v34;
  v36 = VIDMM_RECYCLE_MULTIRANGE::MergeWithNeighborsIfPossible((int *)v18);
  while ( v35 != &v82 )
  {
    v37 = (int *)(v35 - 19);
    v38 = *((_DWORD *)v35 - 16);
    *((_DWORD *)v35 - 16) = 3;
    VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, v38, (__int64)(v35 - 19));
    v35 = (_QWORD *)*v35;
    VIDMM_RECYCLE_MULTIRANGE::MergeWithNeighborsIfPossible(v37);
  }
  v39 = VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(v36);
  if ( v34 == &v82 && !v39 )
  {
    v43 = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)v36 + 8);
    if ( v43 == *((struct VIDMM_RECYCLE_RANGE **)v36 + 9) )
    {
      VIDMM_RECYCLE_BLOCK::CombineFreedScanFromRange(*((VIDMM_RECYCLE_BLOCK **)v36 + 10), v43);
      VIDMM_RECYCLE_BLOCK::CleanupFreeBlock(
        *((VIDMM_RECYCLE_BLOCK **)v36 + 10),
        *((struct VIDMM_RECYCLE_RANGE **)v36 + 8));
    }
  }
}
