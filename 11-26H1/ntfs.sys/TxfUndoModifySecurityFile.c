/*
 * XREFs of TxfUndoModifySecurityFile
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAlreadyWroteClr
 *     TxfDoModifySecurityWork
 *     TxfLogModifySecurityRecord
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfShouldProcessRedoCancelBasedOnLsn
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfUndoModifySecurityFile(
        _DWORD *a1,
        LONGLONG a2,
        __int64 a3,
        const CLFS_LSN *a4,
        CLFS_LSN *a5,
        char a6)
{
  char v10; // r14
  int v11; // eax
  int v12; // ebx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  int v20; // ebx
  __int64 v21; // rbx
  __int64 v22; // r13
  __int64 v23; // r8
  __int64 v24; // r9
  unsigned int v25; // r8d
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  const CLFS_LSN *v31; // rcx
  CLFS_LSN *v32; // rbx
  ULONGLONG Internal; // rax
  int v34; // [rsp+20h] [rbp-A8h]
  __int64 v35; // [rsp+70h] [rbp-58h] BYREF
  __int64 v36; // [rsp+78h] [rbp-50h] BYREF
  int v37[2]; // [rsp+80h] [rbp-48h]
  __int64 v38; // [rsp+88h] [rbp-40h] BYREF
  __int64 v39; // [rsp+90h] [rbp-38h] BYREF
  __int64 v40; // [rsp+E0h] [rbp+18h] BYREF

  *(_QWORD *)v37 = 0LL;
  v35 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  v36 = 0LL;
  v10 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x94u )
  {
    TxfRaiseBoundsCheckFailure();
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    return;
  }
  if ( (*(_BYTE *)(a3 + 112) & 2) == 0 )
  {
    v11 = TxfOpenFileCheckId(
            (__int64)a1,
            (PRTL_AVL_TABLE *)a2,
            a3,
            (unsigned __int64 *)(a3 + 96),
            0LL,
            2,
            0,
            0LL,
            &v38,
            &v36);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 33128, "Status", v11);
        if ( v12 == -1073741801
          || (v13 = (unsigned int)(v12 + 1073741697), (unsigned int)v13 <= 0x22)
          && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v15 = (unsigned int)(v12 + 1073741667), (unsigned int)v15 <= 0x23)
               && (v16 = 0x800000041LL, _bittest64(&v16, v15))
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v12 + 1073741811))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          v25 = 3244393;
LABEL_33:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v25);
          return;
        }
      }
      return;
    }
    *(_QWORD *)v37 = *(_QWORD *)(v36 + 24);
  }
  v18 = TxfOpenFileCheckId(
          (__int64)a1,
          (PRTL_AVL_TABLE *)a2,
          a3,
          (unsigned __int64 *)(a3 + 80),
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          &v39,
          &v40);
  v20 = v18;
  if ( v18 >= 0 )
  {
    v21 = v40;
    v22 = *(_QWORD *)(*(_QWORD *)(v40 + 24) + 184LL);
    if ( a6 )
    {
      if ( !TxfAlreadyWroteClr((__int64)a1, (const CLFS_LSN *)a2, *(_DWORD *)(a3 + 4), 1) )
      {
        TxfLogModifySecurityRecord((__int64)a1, a2, 65, (_QWORD *)v22, 0LL, *(_DWORD *)(a3 + 140), 0, 0LL, 0LL, 0LL, a3);
      }
      v35 = *(_QWORD *)(a2 + 296);
      goto LABEL_26;
    }
    v31 = (const CLFS_LSN *)(v22 + 240);
    v32 = a5;
    if ( a5 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn((__int64)v31, v19, (const CLFS_LSN *)(v22 + 240), a4, a5) )
      {
        Internal = v32->Internal;
LABEL_56:
        v35 = Internal;
        v21 = v40;
LABEL_26:
        v10 = 1;
        goto LABEL_27;
      }
    }
    else if ( ClfsLsnLess(v31, a4) )
    {
      Internal = a4->Internal;
      goto LABEL_56;
    }
    v21 = v40;
LABEL_27:
    if ( v10 )
    {
      TxfDoModifySecurityWork((__int64)a1, v21, a3, 0, *(__int64 *)v37);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (LARGE_INTEGER *)v22,
        v23,
        v24,
        v34,
        0,
        (*(_DWORD *)(v22 + 4) & 0x100000) == 0,
        &v35,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)a1);
    }
    return;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 33176, "Status", v18);
    if ( v20 == -1073741801
      || (v26 = (unsigned int)(v20 + 1073741697), (unsigned int)v26 <= 0x22)
      && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v20 == -1072037845
           || v20 == -1073741202
           || v20 == -1073741435
           || v20 == -1073741496
           || (v28 = (unsigned int)(v20 + 1073741667), (unsigned int)v28 <= 0x23)
           && (v29 = 0x800000041LL, _bittest64(&v29, v28))
           || (unsigned int)(v20 + 1073741811) <= 0x15 && (v30 = 2097219, _bittest(&v30, v20 + 1073741811))
           || v20 == -2147483626
           || v20 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
    {
      v25 = 3244441;
      goto LABEL_33;
    }
  }
}
