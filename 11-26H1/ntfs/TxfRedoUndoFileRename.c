/*
 * XREFs of TxfRedoUndoFileRename @ 0x1401EE308
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x14010B52C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     TxfRaiseOnTempTransLock @ 0x140035388 (TxfRaiseOnTempTransLock.c)
 *     TxfAlreadyWroteClr @ 0x140036F28 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x140036F90 (TxfDoTempTxLock.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x14010BC44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1401EF9D4 (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401EFA98 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoUndoFileRename(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        HANDLE *a7,
        HANDLE *a8)
{
  unsigned int v11; // ebx
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // r13
  int v15; // eax
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  unsigned int v21; // r12d
  int v22; // eax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  _DWORD *v28; // rax
  HANDLE *v29; // r15
  char v30; // dl
  char *v31; // rdx
  char v32; // r12
  char v33; // r15
  char *v34; // rdx
  char v35; // al
  __int64 v36; // rbx
  char v37; // dl
  unsigned int v38; // ecx
  __int64 v39; // rax
  int v40; // [rsp+28h] [rbp-190h]
  char v41; // [rsp+60h] [rbp-158h]
  __int16 v42; // [rsp+61h] [rbp-157h]
  char v43; // [rsp+63h] [rbp-155h]
  PVOID v44; // [rsp+68h] [rbp-150h] BYREF
  int v45[2]; // [rsp+70h] [rbp-148h] BYREF
  _DWORD *v46; // [rsp+78h] [rbp-140h]
  PVOID v47; // [rsp+80h] [rbp-138h] BYREF
  __int64 v48; // [rsp+88h] [rbp-130h] BYREF
  __int64 v49; // [rsp+90h] [rbp-128h] BYREF
  __int64 ullOffset; // [rsp+98h] [rbp-120h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-118h]
  __int64 *v52; // [rsp+A8h] [rbp-110h]
  int v53[2]; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-100h]
  PHANDLE v55; // [rsp+C0h] [rbp-F8h]
  HANDLE *v56; // [rsp+C8h] [rbp-F0h]
  __int64 v57; // [rsp+D0h] [rbp-E8h]
  _OWORD v58[5]; // [rsp+E0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v59; // [rsp+130h] [rbp-88h] BYREF
  __int64 v60; // [rsp+140h] [rbp-78h]
  int v61; // [rsp+148h] [rbp-70h]
  __int64 v62; // [rsp+150h] [rbp-68h]
  int v63; // [rsp+158h] [rbp-60h]
  __int64 v64; // [rsp+160h] [rbp-58h]
  unsigned int v65; // [rsp+168h] [rbp-50h]

  v42 = a3;
  v54 = a6;
  v57 = a1;
  v56 = a7;
  v55 = a8;
  v11 = 0;
  *(_QWORD *)v53 = 0LL;
  *(_QWORD *)v45 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v47 = 0LL;
  v44 = 0LL;
  v43 = 0;
  v12 = 0LL;
  v46 = 0LL;
  ullOffset = 0LL;
  if ( a3 || (v41 = 0, a6) )
    v41 = 1;
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(a1, a2, a4, a4 + 168, 0LL, a4 + 184, 1);
    NtfsCleanupIrpContext(a1, 0);
    TxfRebuildNamespaceIsolationDuringRecovery(a1, a2, a4, a4 + 80, 0LL, a4 + 96, 0);
    return;
  }
  v13 = a6;
  if ( !a6 )
    v13 = a5;
  v52 = (__int64 *)v13;
  TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a4, (unsigned __int64 *)(a4 + 80), 0LL, 2, 0, 0LL, v45, &v49);
  TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a4, (unsigned __int64 *)(a4 + 168), 0LL, 2, 0, 0LL, v53, &v48);
  if ( v48 )
    v51 = *(_QWORD *)(v48 + 24);
  else
    v51 = 0LL;
  if ( v49 )
    v14 = *(_QWORD *)(v49 + 24);
  else
    v14 = 0LL;
  if ( v49 )
  {
    v15 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v45[0],
            (unsigned int)a4 + *(unsigned __int16 *)(a4 + 98),
            *(_WORD *)(a4 + 96),
            v40,
            a7,
            &v44);
    v11 = v15;
    if ( v15 < 0 && v15 != -1073741772 && v15 != -1073741766 && v15 != -1072103368 )
    {
      if ( v15 == -1073741801
        || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
        && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v18 = v11 + 1073741667, (unsigned int)v18 <= 0x23) && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || v11 + 1073741811 <= 0x15 && (v20 = 2097219, _bittest(&v20, v11 + 1073741811))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags
        && v11 < 0xFFFFFFED
        && v11 != -1073741802
        && v11 != -1073741807
        && v11 + 2147483643 > 1
        && v11 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v11, 0x316AC0u);
      }
      ExRaiseStatus(v11);
    }
    if ( v44 )
      v12 = *((_QWORD *)v44 + 3);
  }
  v21 = v11;
  if ( v48 )
  {
    v22 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v53[0],
            (unsigned int)a4 + *(unsigned __int16 *)(a4 + 186),
            *(_WORD *)(a4 + 184),
            v40,
            v55,
            &v47);
    v11 = v22;
    if ( v22 < 0 && v22 != -1073741772 && v22 != -1073741766 && v22 != -1072103368 )
    {
      if ( v22 == -1073741801
        || (v23 = (unsigned int)(v22 + 1073741697), (unsigned int)v23 <= 0x22)
        && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v25 = v11 + 1073741667, (unsigned int)v25 <= 0x23) && (v26 = 0x800000041LL, _bittest64(&v26, v25))
             || v11 + 1073741811 <= 0x15 && (v27 = 2097219, _bittest(&v27, v11 + 1073741811))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags
        && v11 < 0xFFFFFFED
        && v11 != -1073741802
        && v11 != -1073741807
        && v11 + 2147483643 > 1
        && v11 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v11, 0x316AE5u);
      }
      ExRaiseStatus(v11);
    }
    v28 = v47;
    if ( v47 )
      v28 = (_DWORD *)*((_QWORD *)v47 + 3);
    v46 = v28;
  }
  v45[0] = v21;
  if ( v44 && (v45[0] = v21, v47) )
  {
    if ( *(_QWORD *)(*((_QWORD *)v44 + 4) + 72LL) == *(_QWORD *)(*((_QWORD *)v47 + 4) + 72LL) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v29 = v56;
      ZwClose(*v56);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      *v29 = 0LL;
      v44 = 0LL;
      v12 = 0LL;
      v21 = -1073741772;
    }
  }
  else
  {
    v21 = v45[0];
  }
  v30 = v41;
  if ( v51 && v14 )
  {
    if ( v41 )
    {
      if ( v12 || !v46 )
        goto LABEL_97;
    }
    else if ( !v12 || v46 )
    {
      goto LABEL_97;
    }
    v43 = 1;
    if ( v51 == v14 && (v12 && *(_DWORD *)(v12 + 256) == 128 || v46 && v46[64] == 128) )
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 104), 1);
    else
      NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 104), 1);
    HIBYTE(v42) = 1;
    v30 = v41;
  }
LABEL_97:
  if ( v49 )
  {
    if ( v30 )
      v31 = (char *)TxfData + 160;
    else
      v31 = (char *)TxfData + 192;
    v40 = (int)v44;
    v32 = TxfDoAddRemoveNameOnAbortRecoveryCheck(a1, v31, v21);
    if ( !v43 )
    {
      if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 184) + 104LL) + 64LL)) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 184), 0);
      if ( v14 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 184) + 104LL) + 64LL)) )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 184), 0);
    }
  }
  else
  {
    v32 = 8;
  }
  if ( v48 )
  {
    v33 = v41;
    if ( v41 )
      v34 = (char *)TxfData + 192;
    else
      v34 = (char *)TxfData + 160;
    v40 = (int)v47;
    v35 = TxfDoAddRemoveNameOnAbortRecoveryCheck(a1, v34, v11);
  }
  else
  {
    v33 = v41;
    v35 = 8;
  }
  if ( v35 != v32 || v32 == 2 || (_BYTE)v42 && v32 != 4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27508, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316B75u);
    ExRaiseStatus(-1073741566);
  }
  if ( v32 == 8 )
    goto LABEL_141;
  v36 = v51;
  if ( !*(_QWORD *)(*(_QWORD *)(v51 + 184) + 328LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v51, a2, 0LL);
  if ( !*(_QWORD *)(*(_QWORD *)(v14 + 184) + 328LL) )
    TxfRebuildTxfStructuresForRecovery(a1, v14, a2, 0LL);
  v37 = v42;
  if ( (_BYTE)v42 )
  {
    if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 4, 1) )
    {
      memset(v58, 0, sizeof(v58));
      TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v14 + 184));
      if ( v14 != v36 )
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v36 + 184));
      v58[0] = *(_OWORD *)a4;
      v58[1] = *(_OWORD *)(a4 + 16);
      v58[2] = *(_OWORD *)(a4 + 32);
      v58[3] = *(_OWORD *)(a4 + 48);
      v58[4] = *(_OWORD *)(a4 + 64);
      LOWORD(v58[0]) = 65;
      v59.Buffer = v58;
      v59.ByteLength = 80;
      v60 = a4 + 168;
      v61 = 88;
      v62 = a4 + 80;
      v63 = 88;
      v64 = a4 + 256;
      v38 = *(_DWORD *)(a4 + 68);
      v65 = v38 - 256;
      if ( v38 <= 0x100 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27626, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316BEBu);
        ExRaiseStatus(-1073741566);
      }
      ullOffset = TxfTransWriteLogArray(
                    a2,
                    &v59,
                    4u,
                    ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4,
                    a1,
                    0,
                    1,
                    0,
                    0LL).ullOffset;
      TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v36 + 184) + 328LL), (_QWORD *)(a2 + 336));
      if ( v14 != v36 )
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v14 + 184) + 328LL), (_QWORD *)(a2 + 344));
      v37 = v42;
      goto LABEL_138;
    }
    v39 = *(_QWORD *)(a2 + 296);
    v37 = v42;
  }
  else
  {
    v39 = *v52;
  }
  ullOffset = v39;
LABEL_138:
  LOBYTE(v40) = v37;
  if ( v33 )
    TxfDoAddRemoveNameWork(
      a1,
      a2,
      a4,
      (_WORD *)(a4 + 184),
      a4 + 96,
      v40,
      (__int64)&ullOffset,
      v48,
      v49,
      (__int64)v47,
      0LL);
  else
    TxfDoAddRemoveNameWork(
      a1,
      a2,
      a4,
      (_WORD *)(a4 + 96),
      a4 + 184,
      v40,
      (__int64)&ullOffset,
      v49,
      v48,
      (__int64)v44,
      0LL);
LABEL_141:
  if ( HIBYTE(v42) )
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 104));
}
