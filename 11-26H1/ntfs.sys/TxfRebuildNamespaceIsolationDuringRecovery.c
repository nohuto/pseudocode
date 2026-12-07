/*
 * XREFs of TxfRebuildNamespaceIsolationDuringRecovery
 * Callers:
 *     TxfRedoUndoFileRename
 *     TxfUndoAddFileName
 *     TxfUndoCreateNewFile
 *     TxfUndoDeleteFile
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCleanupIsoSnapshots
 *     TxfInsertNamesIntoParentIsoTree
 *     TxfOpenByNameInParentWithHandleCache
 *     TxfOpenFileCheckId
 *     TxfRebuildTxfStructuresForRecovery
 */

void __fastcall TxfRebuildNamespaceIsolationDuringRecovery(
        __int64 a1,
        PRTL_AVL_TABLE *a2,
        __int64 a3,
        unsigned __int64 *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v11; // rdi
  __int64 v12; // r15
  int v13; // eax
  int v14; // ebx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // r12
  int v21; // eax
  int v22; // eax
  __int64 v23; // rax
  __int16 v24; // di
  bool v25; // zf
  __int16 v26; // di
  __int64 v27; // rax
  __int64 v28; // rdi
  char *v29; // rdx
  __int16 v30; // cx
  __int16 v31; // ax
  __int16 v32; // ax
  __int16 v33; // ax
  _WORD *v34; // rax
  __int16 v35; // cx
  __int16 v36; // cx
  int v37; // eax
  __int64 i; // rax
  int v39; // ecx
  int v40; // [rsp+20h] [rbp-E8h]
  int v41; // [rsp+30h] [rbp-D8h]
  int v42; // [rsp+30h] [rbp-D8h]
  int v43; // [rsp+30h] [rbp-D8h]
  unsigned __int16 *v44; // [rsp+38h] [rbp-D0h]
  int v45; // [rsp+40h] [rbp-C8h]
  char v46; // [rsp+70h] [rbp-98h]
  __int64 v47; // [rsp+78h] [rbp-90h] BYREF
  __int64 v48; // [rsp+80h] [rbp-88h] BYREF
  __int64 v49; // [rsp+88h] [rbp-80h] BYREF
  __int64 v50; // [rsp+90h] [rbp-78h] BYREF
  __int64 v51; // [rsp+98h] [rbp-70h] BYREF
  _WORD *v52; // [rsp+A0h] [rbp-68h] BYREF
  char *v53; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-58h]
  __int128 v55; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v56; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v57; // [rsp+D8h] [rbp-30h] BYREF

  v11 = 0LL;
  v49 = 0LL;
  v12 = 0LL;
  v54 = 0LL;
  v56 = 0LL;
  v55 = 0LL;
  v46 = 0;
  v50 = 0LL;
  v51 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  v13 = TxfOpenFileCheckId(a1, a2, a3, a4, 0LL, 2, 0, 0LL, &v50, &v47);
  v14 = v13;
  if ( v13 < 0 )
  {
    v42 = v13;
    v40 = 34824;
LABEL_3:
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", v40, "Status", v42);
    if ( v14 == -1073741801
      || (v15 = (unsigned int)(v14 + 1073741697), (unsigned int)v15 <= 0x22)
      && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v14 == -1072037845
           || v14 == -1073741202
           || v14 == -1073741435
           || v14 == -1073741496
           || (v17 = (unsigned int)(v14 + 1073741667), (unsigned int)v17 <= 0x23)
           && (v18 = 0x800000041LL, _bittest64(&v18, v17))
           || (unsigned int)(v14 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v14 + 1073741811))
           || v14 == -2147483626
           || v14 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    goto LABEL_64;
  }
  v47 = *(_QWORD *)(v47 + 24);
  if ( a7 )
  {
    v20 = a6;
    v21 = TxfOpenByNameInParentWithHandleCache(
            a1,
            a2,
            v50,
            a3 + *(unsigned __int16 *)(a6 + 2),
            *(_WORD *)a6,
            (_QWORD *)(a3 + 8),
            v41,
            &v51,
            &v48);
  }
  else
  {
    if ( a5 )
    {
      v21 = TxfOpenFileCheckId(a1, a2, a3, (unsigned __int64 *)a5, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v51, &v48);
    }
    else
    {
      v50 = 0LL;
      v57 = 0LL;
      v22 = TxfOpenFileCheckId(a1, a2, a3, a4, 0LL, 2, 0, 0LL, &v50, &v57);
      v14 = v22;
      if ( v22 < 0 )
      {
        v42 = v22;
        v40 = 34921;
        goto LABEL_3;
      }
      v21 = TxfOpenByNameInParentWithHandleCache(
              a1,
              a2,
              v50,
              a3 + *(unsigned __int16 *)(a3 + 98),
              *(_WORD *)(a3 + 96),
              (_QWORD *)(a3 + 8),
              v43,
              &v51,
              &v48);
    }
    v20 = a6;
  }
  v14 = v21;
  if ( v21 < 0 )
  {
    v42 = v21;
    v40 = 34952;
    goto LABEL_3;
  }
  WORD1(v56) = 2 * *(_WORD *)v20;
  LOWORD(v56) = WORD1(v56);
  if ( WORD1(v56) )
  {
    v23 = a3 + *(unsigned __int16 *)(v20 + 2);
  }
  else
  {
    v23 = 0LL;
  }
  *((_QWORD *)&v56 + 1) = v23;
  v24 = *(_WORD *)(v20 + 4);
  v25 = 2 * v24 == 0;
  v26 = 2 * v24;
  WORD1(v55) = v26;
  LOWORD(v55) = v26;
  if ( v25 )
  {
    v27 = 0LL;
  }
  else
  {
    v27 = a3 + *(unsigned __int16 *)(v20 + 6);
  }
  *((_QWORD *)&v55 + 1) = v27;
  v12 = *(_QWORD *)(v48 + 24);
  v54 = v12;
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 184) + 96LL) + 2160LL)) )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v47, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12, 0);
  }
  else
  {
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v12 + 192), 0);
    v46 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v47, 0);
    if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v12 + 184), 0LL, 3) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3246249LL);
    }
  }
  TxfRebuildTxfStructuresForRecovery(a1, v12, (__int64)a2, &v49);
  ExReleaseResourceLite(*(PERESOURCE *)(v49 + 136));
  v49 = 0LL;
  v44 = (unsigned __int16 *)((unsigned __int64)&v55 & -(__int64)(v26 != 0));
  v28 = v47;
  TxfInsertNamesIntoParentIsoTree(
    a1,
    (__int64)a2,
    *(_QWORD *)(v12 + 184),
    v47,
    *(_QWORD *)(v12 + 184) + 128LL,
    *(_BYTE *)(v20 + 64),
    (unsigned __int16 *)&v56,
    v44,
    v45,
    &v53,
    &v52,
    &v48,
    &v51,
    0LL);
  TxfCleanupIsoSnapshots(*(_QWORD **)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  v29 = v53;
  v30 = *(_WORD *)v53 & 3;
  if ( v30 != 2 )
  {
    if ( v30 == 1 )
    {
      v29 = (char *)*((_QWORD *)v53 + 1);
    }
    else
    {
      v29 = 0LL;
    }
  }
  v31 = *(_WORD *)v29;
  if ( a7 )
  {
    v32 = v31 & 0xFFDF;
    *(_WORD *)v29 = v32;
    if ( (v32 & 0x40) != 0 )
    {
      v33 = v32 & 0xFF3F;
    }
    else
    {
      v33 = v32 | 0x10;
    }
    *(_WORD *)v29 = v33;
    v34 = v52;
    if ( v52 )
    {
      v35 = *v52 & 0xFFDF;
      *v52 = v35;
      if ( (v35 & 0x40) != 0 )
      {
        v36 = v35 & 0xFF3F;
      }
      else
      {
        v36 = v35 | 0x10;
      }
      *v34 = v36;
    }
  }
  else
  {
    *(_WORD *)v29 = v31 | 0xE0;
    *(_QWORD *)(v29 + 36) = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL);
    *((_QWORD *)v29 + 2) = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL);
    if ( v52 )
    {
      *v52 |= 0xE0u;
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v28 + 528) + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v12 + 184) + 328LL) + 136LL), 1u);
  v11 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 328LL);
  v49 = v11;
  v37 = *(_DWORD *)(v11 + 20);
  if ( a7 )
  {
    *(_DWORD *)(v11 + 20) = v37 + 1;
    if ( *(_DWORD *)(a3 + 4) == 1 )
    {
      *(_DWORD *)(v11 + 4) |= 0x100u;
      for ( i = *(_QWORD *)(v11 + 32); i; i = *(_QWORD *)(i + 72) )
      {
        *(_DWORD *)(i + 24) |= 1u;
      }
    }
  }
  else
  {
    *(_DWORD *)(v11 + 20) = v37 - 1;
    v39 = *(_DWORD *)(v11 + 4) | 4;
    *(_DWORD *)(v11 + 4) = v39;
    if ( a5 && !*(_WORD *)(a5 + 8) )
    {
      if ( *(_WORD *)(*(_QWORD *)(v12 + 184) + 188LL) == 1 )
      {
        *(_DWORD *)(v11 + 4) = v39 | 0x200000;
      }
      else
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 35175, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x318968u);
        }
      }
    }
  }
LABEL_64:
  if ( v11 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v11 + 136));
  }
  if ( v46 )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 184) + 96LL));
  }
}
