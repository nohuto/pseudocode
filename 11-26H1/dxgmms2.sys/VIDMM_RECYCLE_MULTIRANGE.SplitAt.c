/*
 * XREFs of ?SplitAt@VIDMM_RECYCLE_MULTIRANGE@@QEAAX_K@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAXPEAEKW4VIDMM_HEAP_ALLOCATE_FLAGS@@@Z
 * Callees:
 *     ?Init@VIDMM_RECYCLE_MULTIRANGE@@QEAAXW4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?MarkAllRangesWithNewOwner@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?SplitAt@VIDMM_RECYCLE_RANGE@@QEAAX_KPEA_N@Z
 *     ?VidMmCompareForInsertAlignedRange@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 */

void __fastcall VIDMM_RECYCLE_MULTIRANGE::SplitAt(VIDMM_RECYCLE_MULTIRANGE *this, __int64 a2)
{
  VIDMM_RECYCLE_RANGE *v3; // rbx
  unsigned __int64 v4; // r15
  char v5; // di
  __int64 v6; // rax
  __int64 v7; // rdx
  VIDMM_RECYCLE_RANGE *v8; // r12
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // r10d
  __int64 v13; // rax
  __int64 v14; // r13
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rsi
  int v18; // ecx
  int v19; // ecx
  __int64 v20; // r14
  __int64 v21; // r8
  ULONG_PTR v22; // rcx
  struct _RTL_BALANCED_NODE *v23; // rbx
  __int64 v24; // rax
  struct _RTL_BALANCED_NODE *v25; // rax
  __int64 v26; // r14
  int v27; // r15d
  __int64 v28; // r8
  ULONG_PTR v29; // rcx
  struct _RTL_BALANCED_NODE *v30; // rbx
  __int64 v31; // rax
  struct _RTL_BALANCED_NODE *v32; // rax
  PVOID v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r14
  ULONG_PTR v36; // rcx
  __int64 v37; // rax
  struct _RTL_BALANCED_NODE *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // rcx
  ULONG_PTR v44; // [rsp+30h] [rbp-20h] BYREF
  __int64 v45; // [rsp+38h] [rbp-18h]
  char v46; // [rsp+40h] [rbp-10h]
  int v47; // [rsp+90h] [rbp+40h] BYREF
  __int64 v48; // [rsp+98h] [rbp+48h]
  __int64 v49; // [rsp+A0h] [rbp+50h]

  v3 = (VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8);
  v4 = a2 + *((_QWORD *)this + 4);
  v5 = 0;
  while ( v3 && (*((_QWORD *)v3 + 4) > v4 || *((_QWORD *)v3 + 5) <= v4) )
  {
    v40 = *((_QWORD *)v3 + 15);
    v41 = *((_QWORD *)v3 + 9);
    v3 = 0LL;
    if ( v40 != v41 + 72 )
    {
      v3 = (VIDMM_RECYCLE_RANGE *)(v40 - 120);
    }
  }
  v6 = *((_QWORD *)v3 + 4);
  if ( v6 == v4 )
  {
    v39 = *((_QWORD *)v3 + 16);
    v8 = 0LL;
    if ( v39 != *((_QWORD *)v3 + 9) + 72LL )
    {
      v8 = (VIDMM_RECYCLE_RANGE *)(v39 - 120);
    }
  }
  else
  {
    LOBYTE(v47) = 1;
    VIDMM_RECYCLE_RANGE::SplitAt(v3, v4 - v6, (bool *)&v47);
    if ( !(_BYTE)v47 )
    {
      WdLogSingleEntry2(
        3LL,
        (__int64)this,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 10) + 32LL) + 8LL) + 8LL) + 16LL));
      WdLogGlobalForLineNumber = 5105;
      return;
    }
    if ( v3 == *((VIDMM_RECYCLE_RANGE **)this + 9) && *((_QWORD *)v3 + 5) != *((_QWORD *)this + 5) )
    {
      v42 = *((_QWORD *)v3 + 15);
      v43 = 0LL;
      if ( v42 != *((_QWORD *)v3 + 9) + 72LL )
      {
        v43 = v42 - 120;
      }
      *((_QWORD *)this + 9) = v43;
    }
    v7 = *((_QWORD *)v3 + 15);
    v8 = v3;
    v9 = *((_QWORD *)v3 + 9);
    v3 = 0LL;
    if ( v7 != v9 + 72 )
    {
      v3 = (VIDMM_RECYCLE_RANGE *)(v7 - 120);
    }
  }
  v10 = *((_QWORD *)this + 10);
  v11 = *((_QWORD *)this + 5);
  v12 = *((_DWORD *)this + 42);
  v48 = v10;
  v13 = *(_QWORD *)(v10 + 32);
  v49 = v11;
  v47 = v12;
  v14 = *(_QWORD *)(v13 + 8);
  v15 = *(_DWORD *)(v14 + 1620);
  if ( v15 )
  {
    v16 = (unsigned int)(v15 - 1);
    v17 = *(_QWORD *)(v14 + 8 * v16 + 1656);
    *(_QWORD *)(v14 + 8 * v16 + 1656) = 0LL;
    --*(_DWORD *)(v14 + 1620);
  }
  else
  {
    v33 = ExAllocateFromLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v14 + 1320));
    v10 = v48;
    v17 = (__int64)v33;
    v11 = v49;
    v12 = v47;
  }
  if ( v17 )
  {
    ++*(_DWORD *)(v14 + 1688);
    VIDMM_RECYCLE_MULTIRANGE::Init(v17, v12, v10, v4, v11);
    *(_QWORD *)(v17 + 64) = v3;
    *(_QWORD *)(v17 + 72) = *((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = v8;
    *((_QWORD *)this + 5) = v4;
    VIDMM_RECYCLE_MULTIRANGE::MarkAllRangesWithNewOwner((VIDMM_RECYCLE_MULTIRANGE *)v17);
    v18 = *((_DWORD *)this + 42);
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( v19 )
      {
        if ( v19 != 1 )
        {
          return;
        }
        v20 = *(_QWORD *)(*((_QWORD *)this + 10) + 32LL);
        WdLogSingleEntry2(4LL, v17, 0LL);
        LOBYTE(v21) = 0;
        v22 = *(_QWORD *)(v17 + 40) - *(_QWORD *)(v17 + 32);
        v23 = *(struct _RTL_BALANCED_NODE **)(v20 + 48);
        v24 = *(_QWORD *)(v17 + 56);
        WdLogGlobalForLineNumber = 9069;
        v44 = v22;
        v45 = v24;
        v46 = 0;
        if ( !v23 )
        {
          goto LABEL_35;
        }
        while ( 1 )
        {
          if ( (int)VidMmCompareForInsertAlignedRange(&v44, v23) < 0 )
          {
            v25 = v23->Children[0];
            if ( !v23->Children[0] )
            {
              LOBYTE(v21) = 0;
              goto LABEL_35;
            }
          }
          else
          {
            v25 = v23->Children[1];
            if ( !v25 )
            {
              LOBYTE(v21) = 1;
LABEL_35:
              RtlAvlInsertNodeEx(v20 + 48, (__int64)v23, v21, v17);
              *(_DWORD *)(v17 + 88) = 0;
              return;
            }
          }
          v23 = v25;
        }
      }
      v35 = *(_QWORD *)(*((_QWORD *)this + 10) + 32LL);
      v27 = 1;
      WdLogSingleEntry2(4LL, v17, 1LL);
      v36 = *(_QWORD *)(v17 + 40) - *(_QWORD *)(v17 + 32);
      v30 = *(struct _RTL_BALANCED_NODE **)(v35 + 56);
      v37 = *(_QWORD *)(v17 + 56);
      WdLogGlobalForLineNumber = 9069;
      v44 = v36;
      v45 = v37;
      v46 = 0;
      if ( v30 )
      {
        while ( 1 )
        {
          if ( (int)VidMmCompareForInsertAlignedRange(&v44, v30) < 0 )
          {
            v38 = v30->Children[0];
            if ( !v30->Children[0] )
            {
              break;
            }
          }
          else
          {
            v38 = v30->Children[1];
            if ( !v38 )
            {
              v5 = 1;
              break;
            }
          }
          v30 = v38;
        }
      }
      v34 = v35 + 56;
      goto LABEL_31;
    }
    v26 = *(_QWORD *)(*((_QWORD *)this + 10) + 32LL);
    v27 = 2;
    WdLogSingleEntry2(4LL, v17, 2LL);
    v29 = *(_QWORD *)(v17 + 40) - *(_QWORD *)(v17 + 32);
    v30 = *(struct _RTL_BALANCED_NODE **)(v26 + 64);
    v31 = *(_QWORD *)(v17 + 56);
    WdLogGlobalForLineNumber = 9069;
    v44 = v29;
    v45 = v31;
    v46 = 0;
    if ( !v30 )
    {
      goto LABEL_30;
    }
    while ( 1 )
    {
      if ( (int)VidMmCompareForInsertAlignedRange(&v44, v30) < 0 )
      {
        v32 = v30->Children[0];
        if ( !v30->Children[0] )
        {
          goto LABEL_30;
        }
      }
      else
      {
        v32 = v30->Children[1];
        if ( !v32 )
        {
          v5 = 1;
LABEL_30:
          v34 = v26 + 64;
LABEL_31:
          LOBYTE(v28) = v5;
          RtlAvlInsertNodeEx(v34, (__int64)v30, v28, v17);
          *(_DWORD *)(v17 + 88) = v27;
          return;
        }
      }
      v30 = v32;
    }
  }
}
