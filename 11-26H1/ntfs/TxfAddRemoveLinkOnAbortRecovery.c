/*
 * XREFs of TxfAddRemoveLinkOnAbortRecovery @ 0x1401EF168
 * Callers:
 *     TxfRedoAddFileName @ 0x14010C8F8 (TxfRedoAddFileName.c)
 *     TxfRedoDeleteFile @ 0x14010D720 (TxfRedoDeleteFile.c)
 *     TxfUndoAddFileName @ 0x140112764 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x140112B44 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x140112C4C (TxfUndoDeleteFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     TxfRaiseOnTempTransLock @ 0x140035388 (TxfRaiseOnTempTransLock.c)
 *     TxfAlreadyWroteClr @ 0x140036F28 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x140036F90 (TxfDoTempTxLock.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401EFA98 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 */

__int64 __fastcall TxfAddRemoveLinkOnAbortRecovery(
        __int64 a1,
        LONGLONG a2,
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
  __int64 v29; // rax
  int v31; // [rsp+20h] [rbp-178h]
  int v32; // [rsp+28h] [rbp-170h]
  int v33; // [rsp+28h] [rbp-170h]
  void *v34; // [rsp+68h] [rbp-130h] BYREF
  __int64 v35; // [rsp+70h] [rbp-128h] BYREF
  PVOID Object; // [rsp+78h] [rbp-120h] BYREF
  __int64 ullOffset; // [rsp+80h] [rbp-118h] BYREF
  __int64 v38; // [rsp+88h] [rbp-110h] BYREF
  CLFS_LSN *v39; // [rsp+90h] [rbp-108h]
  __int64 v40; // [rsp+98h] [rbp-100h]
  _UNICODE_STRING v41; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-E8h]
  __int64 v43; // [rsp+B8h] [rbp-E0h]
  _OWORD v44[5]; // [rsp+C0h] [rbp-D8h] BYREF
  CLFS_WRITE_ENTRY v45; // [rsp+110h] [rbp-88h] BYREF
  __int64 v46; // [rsp+120h] [rbp-78h]
  int v47; // [rsp+128h] [rbp-70h]
  void **v48; // [rsp+130h] [rbp-68h]
  int v49; // [rsp+138h] [rbp-60h]
  __int64 v50; // [rsp+140h] [rbp-58h]
  unsigned int v51; // [rsp+148h] [rbp-50h]

  v43 = a1;
  v39 = plsn2;
  v40 = a7;
  v34 = 0LL;
  v35 = 0LL;
  v38 = 0LL;
  ullOffset = 0LL;
  if ( a4 || a5 )
    v13 = *(_DWORD *)(a3 + 4) == 3;
  else
    v13 = *(_DWORD *)(a3 + 4) == 2;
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
    &v38);
  TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a3, (unsigned __int64 *)(a3 + 96), 0LL, 2, 0, 0LL, &v34, &v35);
  if ( !v35 )
  {
    if ( a4 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23798, "Status", -1073741566);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_74;
      v15 = 3235063;
      goto LABEL_73;
    }
    if ( v38 && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v38 + 24) + 184LL) + 240LL), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23817, "Status", -1073741566);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_74;
      v15 = 3235082;
      goto LABEL_73;
    }
    return 0LL;
  }
  v16 = *(_WORD *)(a3 + 112);
  v17 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114));
  v41 = 0LL;
  v42 = *(_QWORD *)(a2 + 208);
  Object = 0LL;
  *FileHandle = 0LL;
  v41.MaximumLength = 2 * v16;
  v41.Length = 2 * v16;
  v41.Buffer = v17;
  v18 = TxfIoCreateFile(
          a1,
          &v41,
          v34,
          (*(_DWORD *)(a1 + 436) & 0x80008) != 0 ? 2097168 : 0x200000,
          v31,
          v32,
          FileHandle,
          &Object);
  if ( v18 >= 0 && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Object + 3) + 184LL) + 320LL) != v42 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(*FileHandle);
    Object = 0LL;
    *FileHandle = 0LL;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190038, 0x34013Du);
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
    v24 = (char *)TxfData + 160;
  else
    v24 = (char *)TxfData + 192;
  v33 = (int)Object;
  v25 = v35;
  v26 = TxfDoAddRemoveNameOnAbortRecoveryCheck(a1, v24, (unsigned int)v18);
  if ( v26 == 4 )
  {
    v27 = *(_QWORD *)(v25 + 24);
    if ( !*(_QWORD *)(*(_QWORD *)(v27 + 184) + 328LL) )
      TxfRebuildTxfStructuresForRecovery(a1, *(_QWORD *)(v25 + 24), a2, 0LL);
    if ( a4 )
    {
      LODWORD(v35) = !v14 + 2;
      if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, v35, 1) )
      {
        memset(v44, 0, sizeof(v44));
        LODWORD(v34) = *(_DWORD *)(a3 + 192);
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v27 + 184));
        v44[0] = *(_OWORD *)a3;
        v44[1] = *(_OWORD *)(a3 + 16);
        v44[2] = *(_OWORD *)(a3 + 32);
        v44[3] = *(_OWORD *)(a3 + 48);
        v44[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v44[0]) = 65;
        DWORD1(v44[0]) = v35;
        v45.Buffer = v44;
        v45.ByteLength = 80;
        v46 = a3 + 80;
        v47 = 112;
        LODWORD(v34) = 0;
        v48 = &v34;
        v49 = 4;
        v50 = a3 + 196;
        v28 = *(_DWORD *)(a3 + 68);
        v51 = v28 - 196;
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
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315DC6u);
          ExRaiseStatus(-1073741566);
        }
        ullOffset = TxfTransWriteLogArray(a2, &v45, 4u, ~(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL).ullOffset;
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v27 + 184) + 328LL), (_QWORD *)(a2 + 336));
        goto LABEL_66;
      }
      v29 = *(_QWORD *)(a2 + 296);
    }
    else
    {
      v29 = v39->ullOffset;
    }
    ullOffset = v29;
LABEL_66:
    LOBYTE(v33) = a4;
    if ( v14 )
      TxfDoAddRemoveNameWork(a1, a2, a3, 0LL, a3 + 112, v33, (__int64)&ullOffset, 0LL, v25, v38, (char *)v40);
    else
      TxfDoAddRemoveNameWork(
        a1,
        a2,
        a3,
        (_WORD *)(a3 + 112),
        0LL,
        v33,
        (__int64)&ullOffset,
        v25,
        0LL,
        (__int64)Object,
        (char *)v40);
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 104));
    return 0LL;
  }
  if ( v26 != 8 )
  {
    if ( v26 != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000001, 0x315D63u);
      ExRaiseStatus(-1073741823);
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23891, "Status", -1073741566);
    if ( !NtfsStatusDebugFlags )
LABEL_74:
      ExRaiseStatus(-1073741566);
    v15 = 3235156;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, v15);
    goto LABEL_74;
  }
  return 0LL;
}
