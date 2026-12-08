/*
 * XREFs of TxfRedoUndoFileRename
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsCleanupIrpContext
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAlreadyWroteClr
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoAddRemoveNameWork
 *     TxfDoTempTxLock
 *     TxfOpenByNameInParentWithHandle
 *     TxfOpenFileCheckId
 *     TxfRaiseOnTempTransLock
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfTransWriteLogArray
 */

void __fastcall TxfRedoUndoFileRename(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        __int64 a4,
        CLFS_LSN *a5,
        CLFS_LSN *a6,
        HANDLE *a7,
        HANDLE *a8)
{
  unsigned int v11; // ebx
  __int64 v12; // r15
  CLFS_LSN *v13; // rax
  __int64 v14; // r13
  int v15; // eax
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  int v21; // r12d
  int v22; // eax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  _DWORD *v28; // rax
  HANDLE *v29; // r15
  char v30; // dl
  PVOID v31; // r8
  char *v32; // rdx
  char v33; // r12
  PVOID v34; // r8
  char v35; // r15
  char *v36; // rdx
  char v37; // al
  __int64 v38; // rbx
  char v39; // dl
  unsigned int v40; // ecx
  ULONGLONG Internal; // rax
  int v42; // [rsp+28h] [rbp-190h]
  char v43; // [rsp+60h] [rbp-158h]
  __int16 v44; // [rsp+61h] [rbp-157h] BYREF
  __int16 v45; // [rsp+63h] [rbp-155h]
  char v46; // [rsp+65h] [rbp-153h]
  char v47; // [rsp+66h] [rbp-152h]
  PVOID v48; // [rsp+68h] [rbp-150h] BYREF
  int v49[2]; // [rsp+70h] [rbp-148h] BYREF
  _DWORD *v50; // [rsp+78h] [rbp-140h]
  PVOID v51; // [rsp+80h] [rbp-138h] BYREF
  __int64 v52; // [rsp+88h] [rbp-130h] BYREF
  __int64 v53; // [rsp+90h] [rbp-128h] BYREF
  __int64 v54; // [rsp+98h] [rbp-120h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-118h]
  CLFS_LSN *v56; // [rsp+A8h] [rbp-110h]
  int v57[2]; // [rsp+B0h] [rbp-108h] BYREF
  CLFS_LSN *v58; // [rsp+B8h] [rbp-100h]
  PHANDLE v59; // [rsp+C0h] [rbp-F8h]
  HANDLE *v60; // [rsp+C8h] [rbp-F0h]
  __int64 v61; // [rsp+D0h] [rbp-E8h]
  _OWORD v62[5]; // [rsp+E0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v63; // [rsp+130h] [rbp-88h] BYREF
  __int64 v64; // [rsp+140h] [rbp-78h]
  int v65; // [rsp+148h] [rbp-70h]
  __int64 v66; // [rsp+150h] [rbp-68h]
  int v67; // [rsp+158h] [rbp-60h]
  __int64 v68; // [rsp+160h] [rbp-58h]
  unsigned int v69; // [rsp+168h] [rbp-50h]

  v44 = a3;
  v58 = a6;
  v61 = a1;
  v60 = a7;
  v59 = a8;
  v11 = 0;
  *(_QWORD *)v57 = 0LL;
  *(_QWORD *)v49 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v51 = 0LL;
  v48 = 0LL;
  v46 = 8;
  v45 = 2048;
  v12 = 0LL;
  v50 = 0LL;
  v54 = 0LL;
  if ( a3 || (v43 = 0, a6) )
  {
    v43 = 1;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    TxfRebuildNamespaceIsolationDuringRecovery(
      a1,
      (PRTL_AVL_TABLE *)a2,
      a4,
      (unsigned __int64 *)(a4 + 168),
      0LL,
      a4 + 184,
      1);
    NtfsCleanupIrpContext(a1, 0);
    TxfRebuildNamespaceIsolationDuringRecovery(
      a1,
      (PRTL_AVL_TABLE *)a2,
      a4,
      (unsigned __int64 *)(a4 + 80),
      0LL,
      a4 + 96,
      0);
    return;
  }
  v13 = a6;
  if ( !a6 )
  {
    v13 = a5;
  }
  v56 = v13;
  TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a4, (unsigned __int64 *)(a4 + 80), 0LL, 2, 0, 0LL, v49, &v53);
  TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a4, (unsigned __int64 *)(a4 + 168), 0LL, 2, 0, 0LL, v57, &v52);
  if ( v52 )
  {
    v55 = *(_QWORD *)(v52 + 24);
  }
  else
  {
    v55 = 0LL;
  }
  if ( v53 )
  {
    v14 = *(_QWORD *)(v53 + 24);
  }
  else
  {
    v14 = 0LL;
  }
  if ( v53 )
  {
    v15 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            *(void **)v49,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 98)),
            *(_WORD *)(a4 + 96),
            v42,
            a7,
            &v48);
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
    if ( v48 )
    {
      v12 = *((_QWORD *)v48 + 3);
    }
  }
  v21 = v11;
  if ( v52 )
  {
    v22 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            *(void **)v57,
            (WCHAR *)(a4 + *(unsigned __int16 *)(a4 + 186)),
            *(_WORD *)(a4 + 184),
            v42,
            v59,
            &v51);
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
    v28 = v51;
    if ( v51 )
    {
      v28 = (_DWORD *)*((_QWORD *)v51 + 3);
    }
    v50 = v28;
  }
  v49[0] = v21;
  if ( v48 && (v49[0] = v21, v51) )
  {
    if ( *(_QWORD *)(*((_QWORD *)v48 + 4) + 72LL) == *(_QWORD *)(*((_QWORD *)v51 + 4) + 72LL) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v29 = v60;
      ZwClose(*v60);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      *v29 = 0LL;
      v48 = 0LL;
      v12 = 0LL;
      v21 = -1073741772;
    }
  }
  else
  {
    v21 = v49[0];
  }
  v30 = v43;
  if ( v55 && v14 )
  {
    if ( v43 )
    {
      if ( v12 || !v50 )
      {
        goto LABEL_97;
      }
    }
    else if ( !v12 || v50 )
    {
      goto LABEL_97;
    }
    LOBYTE(v45) = 1;
    if ( v55 == v14 && (v12 && *(_DWORD *)(v12 + 256) == 128 || v50 && v50[64] == 128) )
    {
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 104), 1);
    }
    else
    {
      NtfsAcquireExclusiveVcb((GUID *)a1, *(_QWORD *)(a1 + 104), 1);
    }
    HIBYTE(v44) = 1;
    v30 = v43;
  }
LABEL_97:
  if ( v53 )
  {
    if ( v50 && (*(_DWORD *)(*((_QWORD *)v50 + 23) + 4LL) & 0x40000) != 0 )
    {
      v31 = v51;
    }
    else
    {
      v31 = 0LL;
    }
    if ( v30 )
    {
      v32 = (char *)TxfData + 160;
    }
    else
    {
      v32 = (char *)TxfData + 192;
    }
    v33 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            (__int64)v32,
            v21,
            v53,
            (__int64)v31,
            (__int64)v48,
            (_QWORD *)(a4 + 8),
            v56,
            v44,
            v58 != 0LL,
            (_BYTE *)&v44 + 1);
    v47 = v33;
    if ( !(_BYTE)v45 )
    {
      if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 184) + 104LL) + 64LL)) )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 184), 0);
      }
      if ( v14 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 184) + 104LL) + 64LL)) )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 184), 0);
      }
    }
  }
  else
  {
    v33 = HIBYTE(v45);
  }
  if ( v52 )
  {
    if ( v12 && (*(_DWORD *)(*(_QWORD *)(v12 + 184) + 4LL) & 0x40000) != 0 )
    {
      v34 = v48;
    }
    else
    {
      v34 = 0LL;
    }
    v35 = v43;
    if ( v43 )
    {
      v36 = (char *)TxfData + 192;
    }
    else
    {
      v36 = (char *)TxfData + 160;
    }
    v37 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
            a1,
            (__int64)v36,
            v11,
            v52,
            (__int64)v34,
            (__int64)v51,
            (_QWORD *)(a4 + 8),
            v56,
            v44,
            v58 != 0LL,
            (_BYTE *)&v44 + 1);
  }
  else
  {
    v35 = v43;
    v37 = v46;
  }
  if ( v37 != v33 || v33 == 2 || (_BYTE)v44 && v33 != 4 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27508, "Status", -1073741566);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316B75u);
    }
    ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
  }
  if ( v33 == 8 )
  {
    goto LABEL_149;
  }
  v38 = v55;
  if ( !*(_QWORD *)(*(_QWORD *)(v55 + 184) + 328LL) )
  {
    TxfRebuildTxfStructuresForRecovery(a1, v55, a2, 0LL);
  }
  if ( !*(_QWORD *)(*(_QWORD *)(v14 + 184) + 328LL) )
  {
    TxfRebuildTxfStructuresForRecovery(a1, v14, a2, 0LL);
  }
  v39 = v44;
  if ( (_BYTE)v44 )
  {
    if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 4, 1) )
    {
      memset(v62, 0, sizeof(v62));
      TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v14 + 184));
      if ( v14 != v38 )
      {
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v38 + 184));
      }
      v62[0] = *(_OWORD *)a4;
      v62[1] = *(_OWORD *)(a4 + 16);
      v62[2] = *(_OWORD *)(a4 + 32);
      v62[3] = *(_OWORD *)(a4 + 48);
      v62[4] = *(_OWORD *)(a4 + 64);
      LOWORD(v62[0]) = 65;
      v63.Buffer = v62;
      v63.ByteLength = 80;
      v64 = a4 + 168;
      v65 = 88;
      v66 = a4 + 80;
      v67 = 88;
      v68 = a4 + 256;
      v40 = *(_DWORD *)(a4 + 68);
      v69 = v40 - 256;
      if ( v40 <= 0x100 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 27626, "Status", -1073741566);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316BEBu);
        }
        ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
      }
      v54 = TxfTransWriteLogArray(a2, &v63, 4u, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL);
      TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v38 + 184) + 328LL), (_QWORD *)(a2 + 336));
      if ( v14 != v38 )
      {
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v14 + 184) + 328LL), (_QWORD *)(a2 + 344));
      }
      v39 = v44;
      goto LABEL_146;
    }
    Internal = *(_QWORD *)(a2 + 296);
    v39 = v44;
  }
  else
  {
    Internal = v56->Internal;
  }
  v54 = Internal;
LABEL_146:
  LOBYTE(v42) = v39;
  if ( v35 )
  {
    TxfDoAddRemoveNameWork(a1, a2, a4, (_WORD *)(a4 + 184), a4 + 96, v42, (__int64)&v54, v52, v53, (__int64)v51, 0LL);
  }
  else
  {
    TxfDoAddRemoveNameWork(a1, a2, a4, (_WORD *)(a4 + 96), a4 + 184, v42, (__int64)&v54, v53, v52, (__int64)v48, 0LL);
  }
LABEL_149:
  if ( HIBYTE(v44) )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 104));
  }
}
