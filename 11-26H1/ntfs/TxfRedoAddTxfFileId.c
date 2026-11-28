/*
 * XREFs of TxfRedoAddTxfFileId @ 0x1401ECBC4
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     TxfAddTxfFileIdInternal @ 0x140196774 (TxfAddTxfFileIdInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     TxfComputeChildOpenResultCode @ 0x1401EFD38 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1401EFE88 (TxfGenericCCORCTableMatchColumns.c)
 */

__int64 __fastcall TxfRedoAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, PHANDLE a5)
{
  __int64 v8; // r15
  int v9; // edi
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v13; // r13
  __int16 v14; // dx
  WCHAR *v15; // rcx
  HANDLE *FileHandle; // r14
  int v17; // ebx
  unsigned int v18; // eax
  int v19; // r14d
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  __int64 v25; // r9
  char matched; // al
  int v27; // ecx
  const char *v28; // rax
  int plsn2; // [rsp+20h] [rbp-98h]
  int v30; // [rsp+28h] [rbp-90h]
  void *v31; // [rsp+58h] [rbp-60h] BYREF
  int v32[2]; // [rsp+60h] [rbp-58h]
  __int64 v33; // [rsp+68h] [rbp-50h]
  _UNICODE_STRING v34; // [rsp+70h] [rbp-48h] BYREF
  PVOID Object; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v36; // [rsp+D0h] [rbp+18h] BYREF
  CLFS_LSN *v37; // [rsp+D8h] [rbp+20h]

  v37 = a4;
  v33 = *(_QWORD *)(a2 + 208);
  v8 = v33;
  v9 = 0;
  v31 = 0LL;
  v36 = 0LL;
  v10 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v33 + 24) + 472LL));
  *(_QWORD *)v32 = a3 + 8;
  v11 = *(_QWORD *)(a3 + 8);
  if ( *(_QWORD *)(v33 + 688) < v11 )
    *(_QWORD *)(v33 + 688) = v11;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 24) + 472LL));
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (int)a3 + 80, 0LL, 2, 0, 0LL, (__int64)&v31, (__int64)&v36) < 0 )
    return 0LL;
  v13 = *(_QWORD *)(v36 + 24);
  v14 = *(_WORD *)(a3 + 96);
  v15 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  v34 = 0LL;
  v36 = *(_QWORD *)(a2 + 208);
  Object = 0LL;
  FileHandle = a5;
  *a5 = 0LL;
  v34.MaximumLength = 2 * v14;
  v34.Length = 2 * v14;
  v34.Buffer = v15;
  v17 = TxfIoCreateFile(
          a1,
          &v34,
          v31,
          (*(_DWORD *)(a1 + 436) & 0x80008) != 0 ? 2097168 : 0x200000,
          plsn2,
          v30,
          FileHandle,
          &Object);
  if ( v17 >= 0 && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Object + 3) + 184LL) + 320LL) != v36 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(*FileHandle);
    Object = 0LL;
    *FileHandle = 0LL;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v17 = -1072103368;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190038, 0x34013Du);
  }
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v8 + 16), 0);
  if ( Object )
  {
    v10 = *(_QWORD *)(*((_QWORD *)Object + 3) + 184LL);
    NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  }
  NtfsAcquireExclusiveScbEx(a1, v13, 0);
  v18 = TxfComputeChildOpenResultCode(v17, v10, *(_QWORD *)(v13 + 184), v32[0], v37);
  v19 = v18;
  if ( (unsigned __int16)v18 == 0x2000 )
  {
    if ( v17 == -1073741801
      || (v20 = (unsigned int)(v17 + 1073741697), (unsigned int)v20 <= 0x22)
      && (v21 = 0x408000001LL, _bittest64(&v21, v20)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v17 == -1072037845
           || v17 == -1073741202
           || v17 == -1073741435
           || v17 == -1073741496
           || (v22 = (unsigned int)(v17 + 1073741667), (unsigned int)v22 <= 0x23)
           && (v23 = 0x800000041LL, _bittest64(&v23, v22))
           || (unsigned int)(v17 + 1073741811) <= 0x15 && (v24 = 2097219, _bittest(&v24, v17 + 1073741811))
           || v17 == -2147483626
           || v17 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
  }
  else
  {
    v25 = v18 >> 15;
    LOWORD(v25) = v25 & 6;
    matched = TxfGenericCCORCTableMatchColumns((char *)TxfData + 144, (unsigned __int16)v18, 6LL, v25);
    if ( (matched & 2) != 0 )
    {
      v27 = -1073741566;
      if ( v19 )
        v27 = v19;
      v28 = "CCORC";
      if ( !v19 )
        v28 = "Status";
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 2239, v28, v27);
      v17 = -1073741566;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x2708C0u);
    }
    else
    {
      if ( (matched & 4) != 0 )
      {
        TxfAddTxfFileIdInternal(a1, v10, v13, *(_QWORD **)v32, 1, v37);
      }
      else if ( (matched & 8) == 0 )
      {
        v9 = v17;
      }
      v17 = v9;
    }
  }
  NtfsReleaseVcb(a1, *(_QWORD *)(v8 + 16));
  return (unsigned int)v17;
}
