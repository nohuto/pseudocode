/*
 * XREFs of TxfUndoModifySecurityFile @ 0x1401ECF54
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x14010B52C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x140036F28 (TxfAlreadyWroteClr.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1401121B8 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfLogModifySecurityRecord @ 0x140196308 (TxfLogModifySecurityRecord.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     TxfDoModifySecurityWork @ 0x1402A418C (TxfDoModifySecurityWork.c)
 */

void __fastcall TxfUndoModifySecurityFile(
        __int64 a1,
        const CLFS_LSN *a2,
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
  int v21; // ebx
  CLFS_LSN *v22; // r13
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
  __int64 v33; // rax
  int v34; // [rsp+20h] [rbp-A8h]
  __int64 ullOffset; // [rsp+70h] [rbp-58h] BYREF
  __int64 v36; // [rsp+78h] [rbp-50h] BYREF
  int v37[2]; // [rsp+80h] [rbp-48h]
  __int64 v38; // [rsp+88h] [rbp-40h] BYREF
  __int64 v39; // [rsp+90h] [rbp-38h] BYREF
  __int64 v40; // [rsp+E0h] [rbp+18h] BYREF

  *(_QWORD *)v37 = 0LL;
  ullOffset = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  v40 = 0LL;
  v36 = 0LL;
  v10 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x94u )
    TxfRaiseBoundsCheckFailure();
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
    return;
  if ( (*(_BYTE *)(a3 + 112) & 2) == 0 )
  {
    v11 = TxfOpenFileCheckId(a1, (_DWORD)a2, a3, (int)a3 + 96, 0LL, 2, 0, 0LL, (__int64)&v38, (__int64)&v36);
    v12 = v11;
    if ( v11 < 0 )
    {
      if ( (a2[2].offset.idxRecord & 0x10) != 0 )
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
          a1,
          (_DWORD)a2,
          a3,
          (int)a3 + 80,
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          (__int64)&v39,
          (__int64)&v40);
  v20 = v18;
  if ( v18 >= 0 )
  {
    v21 = v40;
    v22 = *(CLFS_LSN **)(*(_QWORD *)(v40 + 24) + 184LL);
    if ( a6 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, *(_DWORD *)(a3 + 4), 1) )
        TxfLogModifySecurityRecord(a1, (__int64)a2, 65, v22, 0LL, *(_DWORD *)(a3 + 140), 0, 0LL, 0LL, 0LL, a3);
      ullOffset = a2[37].ullOffset;
      goto LABEL_26;
    }
    v31 = v22 + 30;
    v32 = a5;
    if ( a5 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn((__int64)v31, v19, v22 + 30, a4, a5) )
      {
        v33 = v32->ullOffset;
LABEL_56:
        ullOffset = v33;
        v21 = v40;
LABEL_26:
        v10 = 1;
        goto LABEL_27;
      }
    }
    else if ( ClfsLsnLess(v31, a4) )
    {
      v33 = a4->ullOffset;
      goto LABEL_56;
    }
    v21 = v40;
LABEL_27:
    if ( v10 )
    {
      TxfDoModifySecurityWork(a1, v21, a3, 0, *(__int64 *)v37);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (__int64)v22,
        v23,
        v24,
        v34,
        0,
        (v22->offset.cidContainer & 0x100000) == 0,
        &ullOffset,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    return;
  }
  if ( (a2[2].offset.idxRecord & 0x10) != 0 )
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
