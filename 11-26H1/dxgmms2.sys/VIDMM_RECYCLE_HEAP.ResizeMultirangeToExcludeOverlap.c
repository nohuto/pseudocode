/*
 * XREFs of ?ResizeMultirangeToExcludeOverlap@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@0@Z
 * Callers:
 *     ?RemoveOverlappingMultirangesFromSearch@VIDMM_RECYCLE_HEAP@@AEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 * Callees:
 *     ?AddMultirangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?AddRangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Destroy@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?Init@VIDMM_RECYCLE_MULTIRANGE@@QEAAXW4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?MarkAllRangesWithNewOwner@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?ShrinkTo@VIDMM_RECYCLE_MULTIRANGE@@QEAAX_K0@Z
 *     ?VidMmCompareForInsertAlignedRange@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_RECYCLE_HEAP::ResizeMultirangeToExcludeOverlap(
        VIDMM_RECYCLE_HEAP *this,
        struct VIDMM_RECYCLE_MULTIRANGE *a2,
        struct VIDMM_RECYCLE_MULTIRANGE *a3)
{
  __int64 v3; // rsi
  unsigned __int64 v4; // r13
  struct VIDMM_RECYCLE_MULTIRANGE *v6; // rdi
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r14
  __int64 v9; // r12
  char v10; // bl
  char *v11; // rcx
  _QWORD *v12; // r8
  unsigned __int64 v13; // r10
  _QWORD *v14; // r15
  unsigned __int64 v15; // r11
  unsigned __int64 *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // edx
  __int64 v20; // r8
  ULONG_PTR v21; // rax
  struct _RTL_BALANCED_NODE *v22; // rsi
  struct _RTL_BALANCED_NODE *v23; // rax
  char *v24; // rcx
  int v25; // edx
  struct _RTL_BALANCED_NODE *v26; // rax
  struct _RTL_BALANCED_NODE *v27; // rax
  int v28; // ecx
  int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r15
  __int64 v37; // rdx
  int v38; // r10d
  int v39; // eax
  __int64 v40; // rax
  struct VIDMM_RECYCLE_MULTIRANGE *v41; // rax
  int v42; // ecx
  int v43; // ecx
  int v44; // edx
  __int64 v45; // rdx
  __int64 v46; // rcx
  ULONG_PTR v47[2]; // [rsp+30h] [rbp-58h] BYREF
  char v48; // [rsp+40h] [rbp-48h]
  unsigned __int64 v49; // [rsp+98h] [rbp+10h]
  __int64 v50; // [rsp+98h] [rbp+10h]
  int v52; // [rsp+A0h] [rbp+18h]
  __int64 v53; // [rsp+A8h] [rbp+20h]

  v4 = *((_QWORD *)a2 + 5);
  v6 = a2;
  v7 = *((_QWORD *)a3 + 4);
  v8 = *((_QWORD *)a3 + 5);
  v9 = *((int *)a2 + 22);
  v49 = *((_QWORD *)a2 + 4);
  WdLogSingleEntry2(4LL, (__int64)a2, v9);
  v10 = 0;
  WdLogGlobalForLineNumber = 9119;
  if ( (_DWORD)v9 )
  {
    if ( (_DWORD)v9 == 1 )
    {
      v11 = (char *)this + 56;
    }
    else
    {
      if ( (_DWORD)v9 != 2 )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 52LL, 16LL, v9, 0LL);
        WdLogGlobalForLineNumber = 217;
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 52LL, 15LL, v9, 0LL);
        WdLogGlobalForLineNumber = 217;
        goto LABEL_79;
      }
      v11 = (char *)this + 64;
    }
  }
  else
  {
    v11 = (char *)this + 48;
  }
  RtlAvlRemoveNode((__int64)v11, (__int64)v6);
  *((_DWORD *)v6 + 22) = 3;
  if ( v7 > v49 )
  {
    if ( v8 >= v4 )
    {
      VIDMM_RECYCLE_MULTIRANGE::ShrinkTo(v6, *((_QWORD *)v6 + 4), v7);
LABEL_8:
      VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, v9, (__int64)v6);
      return;
    }
    v3 = 0LL;
    v4 = *((_QWORD *)v6 + 9);
    v53 = *((_QWORD *)v6 + 5);
    v34 = *((_QWORD *)a3 + 9);
    v35 = *(_QWORD *)(v34 + 120);
    if ( v35 != *(_QWORD *)(v34 + 72) + 72LL )
    {
      v3 = v35 - 120;
    }
    VIDMM_RECYCLE_MULTIRANGE::ShrinkTo(v6, *((_QWORD *)v6 + 4), v7);
    VIDMM_RECYCLE_HEAP::AddMultirangeToTree(this, v9, (__int64)v6);
    v36 = *((_QWORD *)this + 1);
    v37 = *((_QWORD *)v6 + 10);
    v38 = *((_DWORD *)v6 + 42);
    v50 = v37;
    v39 = *(_DWORD *)(v36 + 1620);
    v52 = v38;
    if ( v39 )
    {
      v40 = (unsigned int)(v39 - 1);
      v6 = *(struct VIDMM_RECYCLE_MULTIRANGE **)(v36 + 8 * v40 + 1656);
      *(_QWORD *)(v36 + 8 * v40 + 1656) = 0LL;
      --*(_DWORD *)(v36 + 1620);
    }
    else
    {
      v41 = (struct VIDMM_RECYCLE_MULTIRANGE *)ExAllocateFromLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v36 + 1320));
      v37 = v50;
      v6 = v41;
      v38 = v52;
    }
    if ( v6 )
    {
      ++*(_DWORD *)(v36 + 1688);
      VIDMM_RECYCLE_MULTIRANGE::Init((__int64)v6, v38, v37, v8, v53);
      *((_QWORD *)v6 + 8) = v3;
      *((_QWORD *)v6 + 9) = v4;
      VIDMM_RECYCLE_MULTIRANGE::MarkAllRangesWithNewOwner(v6);
      goto LABEL_8;
    }
    while ( 1 )
    {
LABEL_79:
      v42 = *(_DWORD *)(v3 + 64);
      if ( v42 )
      {
        v43 = v42 - 4;
        if ( v43 )
        {
          if ( v43 != 1 )
          {
            goto LABEL_86;
          }
          v44 = 1;
        }
        else
        {
          v44 = 0;
        }
      }
      else
      {
        v44 = 2;
      }
      VIDMM_RECYCLE_HEAP::AddRangeToTree(this, v44, v3);
LABEL_86:
      if ( v3 == v4 )
      {
        return;
      }
      v45 = *(_QWORD *)(v3 + 120);
      v46 = *(_QWORD *)(v3 + 72);
      v3 = 0LL;
      if ( v45 != v46 + 72 )
      {
        v3 = v45 - 120;
      }
    }
  }
  v12 = (_QWORD *)*((_QWORD *)v6 + 8);
  if ( v8 >= v4 )
  {
    while ( 1 )
    {
      v28 = *((_DWORD *)v6 + 42);
      if ( v28 )
      {
        v29 = v28 - 1;
        if ( v29 )
        {
          if ( v29 == 1 )
          {
            v12[19] = 0LL;
          }
        }
        else
        {
          v12[18] = 0LL;
        }
      }
      else
      {
        v12[17] = 0LL;
      }
      if ( v12 == *((_QWORD **)v6 + 9) )
      {
        break;
      }
      v30 = v12[15];
      v31 = v12[9];
      v12 = 0LL;
      if ( v30 != v31 + 72 )
      {
        v12 = (_QWORD *)(v30 - 120);
      }
    }
    v32 = *((_QWORD *)this + 1);
    VIDMM_RECYCLE_MULTIRANGE::Destroy(v6);
    v33 = *(unsigned int *)(v32 + 1620);
    if ( (unsigned int)v33 >= 4 )
    {
      ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v32 + 1320), v6);
    }
    else
    {
      *(_QWORD *)(v32 + 8 * v33 + 1656) = v6;
      ++*(_DWORD *)(v32 + 1620);
    }
    --*(_DWORD *)(v32 + 1688);
    return;
  }
  v13 = *((_QWORD *)v6 + 5);
  v14 = (_QWORD *)*((_QWORD *)v6 + 9);
  while ( 1 )
  {
    v15 = v12[4];
    v16 = v12 + 5;
    if ( v15 >= v13 || *v16 <= v8 )
    {
      v19 = *((_DWORD *)v6 + 42);
      if ( v19 )
      {
        v25 = v19 - 1;
        if ( v25 )
        {
          if ( v25 == 1 )
          {
            v12[19] = 0LL;
          }
        }
        else
        {
          v12[18] = 0LL;
        }
      }
      else
      {
        v12[17] = 0LL;
      }
    }
    if ( v15 == v8 )
    {
      *((_QWORD *)v6 + 8) = v12;
    }
    if ( *v16 == v13 )
    {
      *((_QWORD *)v6 + 9) = v12;
    }
    if ( v12 == v14 )
    {
      break;
    }
    v17 = v12[15];
    v18 = v12[9];
    v12 = 0LL;
    if ( v17 != v18 + 72 )
    {
      v12 = (_QWORD *)(v17 - 120);
    }
  }
  *((_QWORD *)v6 + 4) = v8;
  *((_QWORD *)v6 + 5) = v13;
  *((_QWORD *)v6 + 6) = v8;
  WdLogSingleEntry2(4LL, (__int64)v6, v9);
  v21 = *((_QWORD *)v6 + 7);
  v47[0] = *((_QWORD *)v6 + 5) - *((_QWORD *)v6 + 4);
  WdLogGlobalForLineNumber = 9069;
  v47[1] = v21;
  v48 = 0;
  if ( !(_DWORD)v9 )
  {
    v22 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 6);
    if ( v22 )
    {
      while ( 1 )
      {
        if ( (int)VidMmCompareForInsertAlignedRange(v47, v22) < 0 )
        {
          v27 = v22->Children[0];
          if ( !v22->Children[0] )
          {
            break;
          }
        }
        else
        {
          v27 = v22->Children[1];
          if ( !v27 )
          {
            v10 = 1;
            break;
          }
        }
        v22 = v27;
      }
    }
    v24 = (char *)this + 48;
    goto LABEL_33;
  }
  if ( (_DWORD)v9 == 1 )
  {
    v22 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 7);
    if ( v22 )
    {
      while ( 1 )
      {
        if ( (int)VidMmCompareForInsertAlignedRange(v47, v22) < 0 )
        {
          v26 = v22->Children[0];
          if ( !v22->Children[0] )
          {
            break;
          }
        }
        else
        {
          v26 = v22->Children[1];
          if ( !v26 )
          {
            v10 = 1;
            break;
          }
        }
        v22 = v26;
      }
    }
    v24 = (char *)this + 56;
    goto LABEL_33;
  }
  v22 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 8);
  if ( !v22 )
  {
    goto LABEL_32;
  }
  while ( (int)VidMmCompareForInsertAlignedRange(v47, v22) < 0 )
  {
    v23 = v22->Children[0];
    if ( !v22->Children[0] )
    {
      goto LABEL_32;
    }
LABEL_28:
    v22 = v23;
  }
  v23 = v22->Children[1];
  if ( v23 )
  {
    goto LABEL_28;
  }
  v10 = 1;
LABEL_32:
  v24 = (char *)this + 64;
LABEL_33:
  LOBYTE(v20) = v10;
  RtlAvlInsertNodeEx((__int64)v24, (__int64)v22, v20, (__int64)v6);
  *((_DWORD *)v6 + 22) = v9;
}
