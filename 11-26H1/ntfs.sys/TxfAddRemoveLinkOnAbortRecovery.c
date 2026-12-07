/*
 * XREFs of TxfAddRemoveLinkOnAbortRecovery
 * Callers:
 *     TxfRedoAddFileName
 *     TxfRedoDeleteFile
 *     TxfUndoAddFileName
 *     TxfUndoCreateNewFile
 *     TxfUndoDeleteFile
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAlreadyWroteClr
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoAddRemoveNameWork
 *     TxfDoTempTxLock
 *     TxfIoCreateFile
 *     TxfOpenFileCheckId
 *     TxfRaiseOnTempTransLock
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfTransWriteLogArray
 */

__int64 __fastcall TxfAddRemoveLinkOnAbortRecovery(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *plsn2,
        __int64 a7,
        PHANDLE FileHandle,
        _QWORD *a9)
{
  bool v13; // zf
  bool v14; // r13
  unsigned int v15; // r8d
  __int16 v16; // dx
  WCHAR *v17; // rcx
  int v18; // ebx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  char *v24; // rdx
  __int64 v25; // r12
  char v26; // bl
  __int64 v27; // rbx
  unsigned int v28; // ecx
  ULONGLONG Internal; // rax
  int v31; // [rsp+20h] [rbp-178h]
  int v32; // [rsp+28h] [rbp-170h]
  int v33; // [rsp+28h] [rbp-170h]
  _BYTE v34[8]; // [rsp+60h] [rbp-138h] BYREF
  void *v35; // [rsp+68h] [rbp-130h] BYREF
  __int64 v36; // [rsp+70h] [rbp-128h] BYREF
  PVOID Object; // [rsp+78h] [rbp-120h] BYREF
  __int64 v38; // [rsp+80h] [rbp-118h] BYREF
  __int64 v39; // [rsp+88h] [rbp-110h] BYREF
  CLFS_LSN *v40; // [rsp+90h] [rbp-108h]
  __int64 v41; // [rsp+98h] [rbp-100h]
  UNICODE_STRING v42; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-E8h]
  __int64 v44; // [rsp+B8h] [rbp-E0h]
  _OWORD v45[5]; // [rsp+C0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v46; // [rsp+110h] [rbp-88h] BYREF
  __int64 v47; // [rsp+120h] [rbp-78h]
  int v48; // [rsp+128h] [rbp-70h]
  void **v49; // [rsp+130h] [rbp-68h]
  int v50; // [rsp+138h] [rbp-60h]
  __int64 v51; // [rsp+140h] [rbp-58h]
  unsigned int v52; // [rsp+148h] [rbp-50h]

  v44 = a1;
  v40 = plsn2;
  v41 = a7;
  v35 = 0LL;
  v36 = 0LL;
  v39 = 0LL;
  v34[0] = 0;
  v38 = 0LL;
  if ( a4 || a5 )
  {
    v13 = *(_DWORD *)(a3 + 4) == 3;
  }
  else
  {
    v13 = *(_DWORD *)(a3 + 4) == 2;
  }
  v14 = v13;
  TxfOpenFileCheckId(
    a1,
    (PRTL_AVL_TABLE *)a2,
    a3,
    (unsigned __int64 *)(a3 + 80),
    0LL,
    5,
    *(_BYTE *)(a3 + 74) & 8,
    0LL,
    a9,
    &v39);
  TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a3, (unsigned __int64 *)(a3 + 96), 0LL, 2, 0, 0LL, &v35, &v36);
  if ( !v36 )
  {
    if ( a4 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23798, "Status", -1073741566);
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_77;
      }
      v15 = 3235063;
      goto LABEL_76;
    }
    if ( v39 && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v39 + 24) + 184LL) + 240LL), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23817, "Status", -1073741566);
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_77;
      }
      v15 = 3235082;
      goto LABEL_76;
    }
    return 0LL;
  }
  v16 = *(_WORD *)(a3 + 112);
  v17 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114));
  v42 = 0LL;
  v43 = *(_QWORD *)(a2 + 208);
  Object = 0LL;
  *FileHandle = 0LL;
  v42.MaximumLength = 2 * v16;
  v42.Length = 2 * v16;
  v42.Buffer = v17;
  v18 = TxfIoCreateFile(
          a1,
          &v42,
          v35,
          (*(_DWORD *)(a1 + 436) & 0x80008) != 0 ? 2097168 : 0x200000,
          v31,
          v32,
          FileHandle,
          &Object);
  if ( v18 >= 0 && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Object + 3) + 184LL) + 320LL) != v43 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(*FileHandle);
    Object = 0LL;
    *FileHandle = 0LL;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190038, 0x34013Du);
    }
    v18 = -1072103368;
  }
  if ( v18 < 0 && v18 != -1073741772 && v18 != -1073741766 && v18 != -1072103368 )
  {
    if ( v18 == -1073741801
      || (v19 = (unsigned int)(v18 + 1073741697), (unsigned int)v19 <= 0x22)
      && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v18 == -1072037845
           || v18 == -1073741202
           || v18 == -1073741435
           || v18 == -1073741496
           || (v21 = (unsigned int)(v18 + 1073741667), (unsigned int)v21 <= 0x23)
           && (v22 = 0x800000041LL, _bittest64(&v22, v21))
           || (unsigned int)(v18 + 1073741811) <= 0x15 && (v23 = 2097219, _bittest(&v23, v18 + 1073741811))
           || v18 == -2147483626
           || v18 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v18 < 0xFFFFFFED
      && v18 != -1073741802
      && v18 != -1073741807
      && (unsigned int)(v18 + 2147483643) > 1
      && v18 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v18, 0x315D30u);
    }
    ExRaiseStatus(v18);
  }
  if ( v14 )
  {
    v24 = (char *)TxfData + 160;
  }
  else
  {
    v24 = (char *)TxfData + 192;
  }
  v25 = v36;
  v26 = TxfDoAddRemoveNameOnAbortRecoveryCheck(
          a1,
          (__int64)v24,
          v18,
          v36,
          v39,
          (__int64)Object,
          (_QWORD *)(a3 + 8),
          v40,
          a4,
          a5,
          v34);
  if ( v26 != 4 && v34[0] )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 104));
  }
  if ( v26 == 4 )
  {
    v27 = *(_QWORD *)(v25 + 24);
    if ( !*(_QWORD *)(*(_QWORD *)(v27 + 184) + 328LL) )
    {
      TxfRebuildTxfStructuresForRecovery(a1, *(_QWORD *)(v25 + 24), a2, 0LL);
    }
    if ( a4 )
    {
      LODWORD(v36) = !v14 + 2;
      if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, v36, 1) )
      {
        memset(v45, 0, sizeof(v45));
        LODWORD(v35) = *(_DWORD *)(a3 + 192);
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v27 + 184));
        v45[0] = *(_OWORD *)a3;
        v45[1] = *(_OWORD *)(a3 + 16);
        v45[2] = *(_OWORD *)(a3 + 32);
        v45[3] = *(_OWORD *)(a3 + 48);
        v45[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v45[0]) = 65;
        DWORD1(v45[0]) = v36;
        v46.Buffer = v45;
        v46.ByteLength = 80;
        v47 = a3 + 80;
        v48 = 112;
        LODWORD(v35) = 0;
        v49 = &v35;
        v50 = 4;
        v51 = a3 + 196;
        v28 = *(_DWORD *)(a3 + 68);
        v52 = v28 - 196;
        if ( v28 <= 0xC4 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            24005,
            "Status",
            -1073741566);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315DC6u);
          }
          ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
        }
        v38 = TxfTransWriteLogArray(a2, &v46, 4u, ~(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL);
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v27 + 184) + 328LL), (_QWORD *)(a2 + 336));
        goto LABEL_69;
      }
      Internal = *(_QWORD *)(a2 + 296);
    }
    else
    {
      Internal = v40->Internal;
    }
    v38 = Internal;
LABEL_69:
    LOBYTE(v33) = a4;
    if ( v14 )
    {
      TxfDoAddRemoveNameWork(a1, a2, a3, 0LL, a3 + 112, v33, (__int64)&v38, 0LL, v25, v39, (char *)v41);
    }
    else
    {
      TxfDoAddRemoveNameWork(
        a1,
        a2,
        a3,
        (_WORD *)(a3 + 112),
        0LL,
        v33,
        (__int64)&v38,
        v25,
        0LL,
        (__int64)Object,
        (char *)v41);
    }
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 104));
    return 0LL;
  }
  if ( v26 != 8 )
  {
    if ( v26 != 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 0x315D63u);
      }
      ExRaiseStatus(STATUS_UNSUCCESSFUL);
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23891, "Status", -1073741566);
    if ( !NtfsStatusDebugFlags )
    {
LABEL_77:
      ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
    }
    v15 = 3235156;
LABEL_76:
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, v15);
    goto LABEL_77;
  }
  return 0LL;
}
