/*
 * XREFs of ?MergeWithNeighborsIfPossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAV1@XZ
 * Callers:
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 * Callees:
 *     ?AddMultirangeToTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?Destroy@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Init@VIDMM_RECYCLE_MULTIRANGE@@QEAAXW4VIDMM_RECYCLE_MULTIRANGE_STATE@@PEAVVIDMM_RECYCLE_BLOCK@@_K2@Z
 *     ?MarkAllRangesWithNewOwner@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?RemoveMultirangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?VidMmCompareForInsertAlignedRange@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 */

// write access to const memory has been detected, the output may be wrong!
struct VIDMM_RECYCLE_MULTIRANGE *__fastcall VIDMM_RECYCLE_MULTIRANGE::MergeWithNeighborsIfPossible(int *Entry)
{
  _QWORD *v1; // rbx
  __int64 v2; // rbp
  __int64 v3; // rax
  _QWORD *v5; // r13
  int v6; // r14d
  _QWORD *v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r12
  _QWORD *v19; // rsi
  __int64 v20; // r15
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rdi
  int v25; // eax
  __int64 v26; // rax
  char v27; // cl
  int v28; // edx
  __int64 v29; // rdx
  _QWORD *v30; // rdi
  __int64 v31; // r8
  ULONG_PTR v32; // rcx
  ULONG_PTR v33; // rax
  __int64 v34; // rsi
  struct _RTL_BALANCED_NODE *v35; // rdi
  struct _RTL_BALANCED_NODE *v36; // rax
  int v37; // edx
  struct _RTL_BALANCED_NODE *v38; // rax
  struct _RTL_BALANCED_NODE *v39; // rax
  __int64 v40; // r15
  __int64 v41; // rcx
  __int64 v42; // r15
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // r15
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r12
  __int64 v49; // r15
  __int64 v50; // rax
  __int64 v51; // rdi
  __int64 v52; // rax
  __int64 v53; // rdi
  __int64 v54; // rax
  __int64 v55; // rdi
  int v56; // eax
  __int64 v57; // rax
  struct VIDMM_RECYCLE_RANGE *v58; // rdi
  __int64 v59; // r8
  ULONG_PTR v60[2]; // [rsp+30h] [rbp-58h] BYREF
  char v61; // [rsp+40h] [rbp-48h]
  __int64 v62; // [rsp+60h] [rbp-28h]
  __int64 v63; // [rsp+90h] [rbp+8h]
  __int64 v64; // [rsp+90h] [rbp+8h]
  __int64 v65; // [rsp+98h] [rbp+10h]
  __int64 v66; // [rsp+98h] [rbp+10h]
  __int64 v67; // [rsp+A0h] [rbp+18h]

  v3 = *((_QWORD *)Entry + 8);
  v5 = (_QWORD *)*((_QWORD *)Entry + 10);
  v6 = Entry[42];
  v7 = 0LL;
  v8 = *(_QWORD *)(v3 + 128);
  if ( v8 != *(_QWORD *)(v3 + 72) + 72LL )
  {
    v7 = (_QWORD *)(v8 - 120);
  }
  v9 = 0LL;
  if ( v7 )
  {
    if ( v6 == 1 )
    {
      v9 = (_QWORD *)v7[18];
    }
    else if ( v6 )
    {
      if ( v6 != 2 )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 52LL, 10LL, 0LL, 0LL);
        WdLogGlobalForLineNumber = 217;
        goto LABEL_117;
      }
      v9 = (_QWORD *)v7[19];
    }
    else
    {
      v9 = (_QWORD *)v7[17];
    }
  }
  v10 = *((_QWORD *)Entry + 9);
  v1 = 0LL;
  v11 = *(_QWORD *)(v10 + 120);
  if ( v11 != *(_QWORD *)(v10 + 72) + 72LL )
  {
    v12 = (_QWORD *)(v11 - 120);
    if ( v11 != 120 )
    {
      switch ( v6 )
      {
        case 1:
          v1 = (_QWORD *)v12[18];
          goto LABEL_14;
        case 0:
          v1 = (_QWORD *)v12[17];
          goto LABEL_14;
        case 2:
          v1 = (_QWORD *)v12[19];
          goto LABEL_14;
      }
LABEL_117:
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 52LL, 10LL, (__int64)v1, (__int64)v1);
      WdLogGlobalForLineNumber = 217;
      goto LABEL_118;
    }
  }
LABEL_14:
  v62 = v2;
  if ( v9 )
  {
    if ( !v1 )
    {
      v1 = Entry;
      goto LABEL_24;
    }
    v2 = Entry[22];
    v40 = v5[4];
    v66 = v9[8];
    v67 = v1[9];
    WdLogSingleEntry2(4LL, (__int64)v9, v2);
    WdLogGlobalForLineNumber = 9119;
    if ( (_DWORD)v2 == 2 )
    {
      v41 = v40 + 64;
    }
    else
    {
      if ( (_DWORD)v2 )
      {
        if ( (_DWORD)v2 == 1 )
        {
          v41 = v40 + 56;
          goto LABEL_87;
        }
LABEL_118:
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 52LL, 16LL, v2, 0LL);
        WdLogGlobalForLineNumber = 217;
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 52LL, 16LL, v2, 0LL);
        WdLogGlobalForLineNumber = 217;
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 52LL, 16LL, v2, 0LL);
        WdLogGlobalForLineNumber = 217;
        goto LABEL_119;
      }
      v41 = v40 + 48;
    }
LABEL_87:
    RtlAvlRemoveNode(v41, (__int64)v9);
    *((_DWORD *)v9 + 22) = 3;
    v42 = *(_QWORD *)(*((_QWORD *)Entry + 10) + 32LL);
    WdLogSingleEntry2(4LL, (__int64)Entry, v2);
    WdLogGlobalForLineNumber = 9119;
    if ( (_DWORD)v2 == 2 )
    {
      v43 = v42 + 64;
    }
    else if ( (_DWORD)v2 )
    {
      v43 = v42 + 56;
    }
    else
    {
      v43 = v42 + 48;
    }
    RtlAvlRemoveNode(v43, (__int64)Entry);
    v44 = *((_QWORD *)Entry + 10);
    Entry[22] = 3;
    v45 = *(_QWORD *)(v44 + 32);
    WdLogSingleEntry2(4LL, (__int64)v1, v2);
    WdLogGlobalForLineNumber = 9119;
    if ( (_DWORD)v2 == 2 )
    {
      v46 = v45 + 64;
    }
    else if ( (_DWORD)v2 )
    {
      v46 = v45 + 56;
    }
    else
    {
      v46 = v45 + 48;
    }
    RtlAvlRemoveNode(v46, (__int64)v1);
    v47 = v1[5];
    *((_DWORD *)v1 + 22) = 3;
    v48 = v9[4];
    v64 = v47;
    v49 = *(_QWORD *)(v5[4] + 8LL);
    VIDMM_RECYCLE_MULTIRANGE::Destroy((VIDMM_RECYCLE_MULTIRANGE *)v9);
    v50 = *(unsigned int *)(v49 + 1620);
    if ( (unsigned int)v50 >= 4 )
    {
      ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v49 + 1320), v9);
    }
    else
    {
      *(_QWORD *)(v49 + 8 * v50 + 1656) = v9;
      ++*(_DWORD *)(v49 + 1620);
    }
    --*(_DWORD *)(v49 + 1688);
    v51 = *(_QWORD *)(v5[4] + 8LL);
    VIDMM_RECYCLE_MULTIRANGE::Destroy((VIDMM_RECYCLE_MULTIRANGE *)Entry);
    v52 = *(unsigned int *)(v51 + 1620);
    if ( (unsigned int)v52 >= 4 )
    {
      ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v51 + 1320), Entry);
    }
    else
    {
      *(_QWORD *)(v51 + 8 * v52 + 1656) = Entry;
      ++*(_DWORD *)(v51 + 1620);
    }
    --*(_DWORD *)(v51 + 1688);
    v53 = *(_QWORD *)(v5[4] + 8LL);
    VIDMM_RECYCLE_MULTIRANGE::Destroy((VIDMM_RECYCLE_MULTIRANGE *)v1);
    v54 = *(unsigned int *)(v53 + 1620);
    if ( (unsigned int)v54 >= 4 )
    {
      ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v53 + 1320), v1);
    }
    else
    {
      *(_QWORD *)(v53 + 8 * v54 + 1656) = v1;
      ++*(_DWORD *)(v53 + 1620);
    }
    --*(_DWORD *)(v53 + 1688);
    v55 = *(_QWORD *)(v5[4] + 8LL);
    v56 = *(_DWORD *)(v55 + 1620);
    if ( v56 )
    {
      v57 = (unsigned int)(v56 - 1);
      v1 = *(_QWORD **)(v55 + 8 * v57 + 1656);
      *(_QWORD *)(v55 + 8 * v57 + 1656) = 0LL;
      --*(_DWORD *)(v55 + 1620);
    }
    else
    {
      v1 = ExAllocateFromLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v55 + 1320));
    }
    if ( v1 )
    {
      ++*(_DWORD *)(v55 + 1688);
      VIDMM_RECYCLE_MULTIRANGE::Init((__int64)v1, v6, (__int64)v5, v48, v64);
    }
    v1[8] = v66;
    v1[9] = v67;
    VIDMM_RECYCLE_MULTIRANGE::MarkAllRangesWithNewOwner((VIDMM_RECYCLE_MULTIRANGE *)v1);
    VIDMM_RECYCLE_HEAP::AddMultirangeToTree((_QWORD *)v5[4], v2, (__int64)v1);
    if ( *v5 != 1LL )
    {
      return (struct VIDMM_RECYCLE_MULTIRANGE *)v1;
    }
    goto LABEL_106;
  }
  if ( !v1 )
  {
    return (struct VIDMM_RECYCLE_MULTIRANGE *)Entry;
  }
  v9 = Entry;
LABEL_24:
  v2 = Entry[22];
  v14 = v5[4];
  WdLogSingleEntry2(4LL, (__int64)v9, v2);
  WdLogGlobalForLineNumber = 9119;
  if ( (_DWORD)v2 == 2 )
  {
    v15 = v14 + 64;
    goto LABEL_29;
  }
  if ( !(_DWORD)v2 )
  {
    v15 = v14 + 48;
    goto LABEL_29;
  }
  if ( (_DWORD)v2 != 1 )
  {
LABEL_119:
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 16LL, v2, 0LL);
    WdLogGlobalForLineNumber = 217;
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 16LL, v2, 0LL);
    WdLogGlobalForLineNumber = 217;
    goto LABEL_120;
  }
  v15 = v14 + 56;
LABEL_29:
  RtlAvlRemoveNode(v15, (__int64)v9);
  *((_DWORD *)v9 + 22) = 3;
  v16 = *(_QWORD *)(*((_QWORD *)Entry + 10) + 32LL);
  WdLogSingleEntry2(4LL, (__int64)v1, v2);
  WdLogGlobalForLineNumber = 9119;
  if ( (_DWORD)v2 == 2 )
  {
    v17 = v16 + 64;
  }
  else if ( (_DWORD)v2 )
  {
    v17 = v16 + 56;
  }
  else
  {
    v17 = v16 + 48;
  }
  RtlAvlRemoveNode(v17, (__int64)v1);
  v18 = v1[9];
  *((_DWORD *)v1 + 22) = 3;
  v19 = (_QWORD *)v9[8];
  v65 = v9[4];
  v63 = v1[5];
  v20 = *(_QWORD *)(v5[4] + 8LL);
  VIDMM_RECYCLE_MULTIRANGE::Destroy((VIDMM_RECYCLE_MULTIRANGE *)v9);
  v21 = *(unsigned int *)(v20 + 1620);
  if ( (unsigned int)v21 >= 4 )
  {
    ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v20 + 1320), v9);
  }
  else
  {
    *(_QWORD *)(v20 + 8 * v21 + 1656) = v9;
    ++*(_DWORD *)(v20 + 1620);
  }
  --*(_DWORD *)(v20 + 1688);
  v22 = *(_QWORD *)(v5[4] + 8LL);
  VIDMM_RECYCLE_MULTIRANGE::Destroy((VIDMM_RECYCLE_MULTIRANGE *)v1);
  v23 = *(unsigned int *)(v22 + 1620);
  if ( (unsigned int)v23 >= 4 )
  {
    ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v22 + 1320), v1);
  }
  else
  {
    *(_QWORD *)(v22 + 8 * v23 + 1656) = v1;
    ++*(_DWORD *)(v22 + 1620);
  }
  --*(_DWORD *)(v22 + 1688);
  v24 = *(_QWORD *)(v5[4] + 8LL);
  v25 = *(_DWORD *)(v24 + 1620);
  if ( v25 )
  {
    v26 = (unsigned int)(v25 - 1);
    v1 = *(_QWORD **)(v24 + 8 * v26 + 1656);
    *(_QWORD *)(v24 + 8 * v26 + 1656) = 0LL;
    --*(_DWORD *)(v24 + 1620);
  }
  else
  {
    v1 = ExAllocateFromLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v24 + 1320));
  }
  if ( v1 )
  {
    ++*(_DWORD *)(v24 + 1688);
    VIDMM_RECYCLE_MULTIRANGE::Init((__int64)v1, v6, (__int64)v5, v65, v63);
  }
  v1[8] = v19;
  v27 = 0;
  v1[9] = v18;
  while ( !v27 )
  {
    v28 = *((_DWORD *)v1 + 42);
    if ( v28 )
    {
      v37 = v28 - 1;
      if ( v37 )
      {
        if ( v37 != 1 )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 52LL, 10LL, 0LL, 0LL);
          WdLogGlobalForLineNumber = 217;
          goto LABEL_122;
        }
        v19[19] = v1;
      }
      else
      {
        v19[18] = v1;
      }
    }
    else
    {
      v19[17] = v1;
    }
    if ( v19 == (_QWORD *)v1[9] )
    {
      v27 = 1;
    }
    else
    {
      v29 = v19[15];
      if ( v29 == v19[9] + 72LL )
      {
        v19 = 0LL;
      }
      else
      {
LABEL_120:
        v19 = (_QWORD *)(v29 - 120);
      }
    }
  }
  v30 = (_QWORD *)v5[4];
  WdLogSingleEntry2(4LL, (__int64)v1, v2);
  v32 = v1[5] - v1[4];
  v33 = v1[7];
  WdLogGlobalForLineNumber = 9069;
  v60[0] = v32;
  v60[1] = v33;
  v61 = 0;
  switch ( (_DWORD)v2 )
  {
    case 2:
      v34 = (__int64)(v30 + 8);
      LOBYTE(v31) = 0;
      v35 = (struct _RTL_BALANCED_NODE *)v30[8];
      if ( v35 )
      {
        while ( 1 )
        {
          if ( (int)VidMmCompareForInsertAlignedRange(v60, v35) < 0 )
          {
            v36 = v35->Children[0];
            if ( !v35->Children[0] )
            {
              goto LABEL_81;
            }
          }
          else
          {
            v36 = v35->Children[1];
            if ( !v36 )
            {
              goto LABEL_66;
            }
          }
          v35 = v36;
        }
      }
      break;
    case 0:
      v34 = (__int64)(v30 + 6);
      LOBYTE(v31) = 0;
      v35 = (struct _RTL_BALANCED_NODE *)v30[6];
      if ( !v35 )
      {
        break;
      }
      while ( 1 )
      {
        if ( (int)VidMmCompareForInsertAlignedRange(v60, v35) < 0 )
        {
          v39 = v35->Children[0];
          if ( !v35->Children[0] )
          {
LABEL_81:
            LOBYTE(v31) = 0;
            goto LABEL_67;
          }
        }
        else
        {
          v39 = v35->Children[1];
          if ( !v39 )
          {
LABEL_66:
            LOBYTE(v31) = 1;
            goto LABEL_67;
          }
        }
        v35 = v39;
      }
    case 1:
      v34 = (__int64)(v30 + 7);
      LOBYTE(v31) = 0;
      v35 = (struct _RTL_BALANCED_NODE *)v30[7];
      if ( v35 )
      {
        while ( 1 )
        {
          if ( (int)VidMmCompareForInsertAlignedRange(v60, v35) < 0 )
          {
            v38 = v35->Children[0];
            if ( !v35->Children[0] )
            {
              goto LABEL_81;
            }
          }
          else
          {
            v38 = v35->Children[1];
            if ( !v38 )
            {
              goto LABEL_66;
            }
          }
          v35 = v38;
        }
      }
      break;
    default:
LABEL_122:
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 52LL, 15LL, v2, 0LL);
      WdLogGlobalForLineNumber = 217;
      JUMPOUT(0x1400ED625LL);
  }
LABEL_67:
  RtlAvlInsertNodeEx(v34, (__int64)v35, v31, (__int64)v1);
  *((_DWORD *)v1 + 22) = v2;
  if ( *v5 != 1LL )
  {
    return (struct VIDMM_RECYCLE_MULTIRANGE *)v1;
  }
LABEL_106:
  if ( !v6 )
  {
    v58 = (struct VIDMM_RECYCLE_RANGE *)v1[8];
    if ( !*((_DWORD *)v58 + 16) )
    {
      VIDMM_RECYCLE_HEAP::RemoveMultirangeFromTree(v5[4], 2, (__int64)v1);
      VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(
        *(PLOOKASIDE_LIST_EX **)(v5[4] + 8LL),
        (struct VIDMM_RECYCLE_MULTIRANGE *)v1);
      VIDMM_RECYCLE_HEAP_MGR::DestroyRange(*(PLOOKASIDE_LIST_EX **)(v5[4] + 8LL), v58, v59);
    }
  }
  return (struct VIDMM_RECYCLE_MULTIRANGE *)v1;
}
