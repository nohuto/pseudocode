/*
 * XREFs of TxfAddRemoveLinkOnAbortRecovery @ 0x1C01C7630
 * Callers:
 *     TxfRedoAddFileName @ 0x1C01CEB38 (TxfRedoAddFileName.c)
 *     TxfRedoDeleteFile @ 0x1C01D00E8 (TxfRedoDeleteFile.c)
 *     TxfUndoAddFileName @ 0x1C01DBB24 (TxfUndoAddFileName.c)
 *     TxfUndoCreateNewFile @ 0x1C01DC8D8 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C01DC9B4 (TxfUndoDeleteFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C0047EE4 (TxfAlreadyWroteClr.c)
 *     TxfDoTempTxLock @ 0x1C0048114 (TxfDoTempTxLock.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0048E50 (TxfRaiseOnTempTransLock.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01C59CC (TxfOpenByNameInParentWithHandle.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01C9314 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

__int64 __fastcall TxfAddRemoveLinkOnAbortRecovery(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        char a5,
        CLFS_LSN *plsn2,
        __int64 a7,
        HANDLE *a8,
        _QWORD *a9)
{
  bool v13; // zf
  bool v14; // r12
  __int64 v15; // r13
  int v17; // eax
  NTSTATUS v18; // ebx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  char *v24; // rdx
  char v25; // bl
  __int64 v26; // rbx
  unsigned int v27; // ecx
  int v28; // r9d
  __int64 v29; // rax
  int v30; // [rsp+28h] [rbp-160h]
  int v31; // [rsp+28h] [rbp-160h]
  __int64 v32; // [rsp+68h] [rbp-120h] BYREF
  __int64 v33; // [rsp+70h] [rbp-118h] BYREF
  HANDLE *v34; // [rsp+78h] [rbp-110h] BYREF
  __int64 v35; // [rsp+80h] [rbp-108h] BYREF
  __int64 v36; // [rsp+88h] [rbp-100h] BYREF
  void *v37; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v38; // [rsp+98h] [rbp-F0h]
  __int64 v39; // [rsp+A0h] [rbp-E8h]
  _OWORD v40[5]; // [rsp+B0h] [rbp-D8h] BYREF
  _OWORD *v41; // [rsp+100h] [rbp-88h] BYREF
  int v42; // [rsp+108h] [rbp-80h]
  __int64 v43; // [rsp+110h] [rbp-78h]
  int v44; // [rsp+118h] [rbp-70h]
  HANDLE **v45; // [rsp+120h] [rbp-68h]
  int v46; // [rsp+128h] [rbp-60h]
  __int64 v47; // [rsp+130h] [rbp-58h]
  unsigned int v48; // [rsp+138h] [rbp-50h]

  v39 = a1;
  v32 = (__int64)plsn2;
  v38 = a7;
  v34 = a8;
  v37 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v33 = 0LL;
  if ( a4 || a5 )
    v13 = *(_DWORD *)(a3 + 4) == 3;
  else
    v13 = *(_DWORD *)(a3 + 4) == 2;
  v14 = v13;
  TxfOpenFileCheckId(a1, a2, a3, a3 + 80, 0LL, 5, *(_BYTE *)(a3 + 74) & 8, 0LL, a9, &v33);
  TxfOpenFileCheckId(a1, a2, a3, a3 + 96, 0LL, 2, 0, 0LL, &v37, &v36);
  v15 = v36;
  if ( !v36 )
  {
    if ( a4 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23708, "Status", -1073741566);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3234973);
      ExRaiseStatus(-1073741566);
    }
    if ( v33 && ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v33 + 24) + 168LL) + 216LL), plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23727, "Status", -1073741566);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3234992);
      ExRaiseStatus(-1073741566);
    }
    return 0LL;
  }
  v17 = TxfOpenByNameInParentWithHandle(
          a1,
          a2,
          v37,
          (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114)),
          *(_WORD *)(a3 + 112),
          v30,
          v34,
          (PVOID *)&v35);
  v18 = v17;
  if ( v17 < 0 && v17 != -1073741772 && v17 != -1073741766 && v17 != -1072103368 )
  {
    if ( v17 == -1073741801
      || (v19 = (unsigned int)(v17 + 1073741697), (unsigned int)v19 <= 0x22)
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v18, 3235030);
    ExRaiseStatus(v18);
  }
  if ( v14 )
    v24 = (char *)TxfData + 160;
  else
    v24 = (char *)TxfData + 192;
  v31 = v35;
  v25 = TxfDoAddRemoveNameOnAbortRecoveryCheck(a1, v24, (unsigned int)v17, v15, v33);
  if ( v25 == 2 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 23801, "Status", -1073741566);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3235066);
    ExRaiseStatus(-1073741566);
  }
  if ( v25 == 4 )
  {
    v26 = *(_QWORD *)(v15 + 24);
    if ( !*(_QWORD *)(*(_QWORD *)(v26 + 168) + 296LL) )
      TxfRebuildTxfStructuresForRecovery(a1, *(_QWORD *)(v15 + 24), a2, 0LL);
    if ( a4 )
    {
      if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 3 - v14, 1) )
      {
        LODWORD(v34) = *(_DWORD *)(a3 + 192);
        TxfRaiseOnTempTransLock(a1, *(_QWORD *)(v26 + 168));
        v40[0] = *(_OWORD *)a3;
        v40[1] = *(_OWORD *)(a3 + 16);
        v40[2] = *(_OWORD *)(a3 + 32);
        v40[3] = *(_OWORD *)(a3 + 48);
        v40[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v40[0]) = 65;
        DWORD1(v40[0]) = 3 - v14;
        v41 = v40;
        v42 = 80;
        v43 = a3 + 80;
        v44 = 112;
        LODWORD(v34) = 0;
        v45 = &v34;
        v46 = 4;
        v47 = a3 + 196;
        v27 = *(_DWORD *)(a3 + 68);
        v48 = v27 - 196;
        if ( v27 <= 0xC4 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            23915,
            "Status",
            -1073741566);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3235180);
          ExRaiseStatus(-1073741566);
        }
        v28 = 0;
        if ( (*(_BYTE *)(a2 + 16) & 0x20) == 0 )
          v28 = 4;
        v32 = TxfTransWriteLogArray(a2, (unsigned int)&v41, 4, v28, a1, 0, 1, 0, 0LL);
        TxfDoTempTxLock(*(_QWORD *)(*(_QWORD *)(v26 + 168) + 296LL), (_QWORD *)(a2 + 336));
        goto LABEL_61;
      }
      v29 = *(_QWORD *)(a2 + 296);
    }
    else
    {
      v29 = *(_QWORD *)v32;
    }
    v32 = v29;
LABEL_61:
    if ( v14 )
      TxfDoAddRemoveNameWork(a1, a3 + 112, v31, (__int64)&v32, 0LL, v15, v33, v38);
    else
      TxfDoAddRemoveNameWork(a1, 0LL, v31, (__int64)&v32, v15, 0LL, v35, v38);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 2176LL));
    return 0LL;
  }
  if ( v25 != 8 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741823, 3235081);
    ExRaiseStatus(-1073741823);
  }
  return 0LL;
}
