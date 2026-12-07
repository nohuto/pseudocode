/*
 * XREFs of TxfRedoAddTxfFileId
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedVcb
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddTxfFileIdInternal
 *     TxfComputeChildOpenResultCode
 *     TxfGenericCCORCTableMatchColumns
 *     TxfIoCreateFile
 *     TxfOpenFileCheckId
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
  unsigned int v19; // r14d
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  char matched; // al
  int v26; // ecx
  const char *v27; // rax
  int plsn2; // [rsp+20h] [rbp-98h]
  int v29; // [rsp+28h] [rbp-90h]
  void *v30; // [rsp+58h] [rbp-60h] BYREF
  int v31[2]; // [rsp+60h] [rbp-58h]
  __int64 v32; // [rsp+68h] [rbp-50h]
  UNICODE_STRING v33; // [rsp+70h] [rbp-48h] BYREF
  PVOID Object; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v35; // [rsp+D0h] [rbp+18h] BYREF
  CLFS_LSN *v36; // [rsp+D8h] [rbp+20h]

  v36 = a4;
  v32 = *(_QWORD *)(a2 + 208);
  v8 = v32;
  v9 = 0;
  v30 = 0LL;
  v35 = 0LL;
  v10 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v32 + 24) + 472LL));
  *(_QWORD *)v31 = a3 + 8;
  v11 = *(_QWORD *)(a3 + 8);
  if ( *(_QWORD *)(v32 + 688) < v11 )
  {
    *(_QWORD *)(v32 + 688) = v11;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 24) + 472LL));
  if ( (int)TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a3, (unsigned __int64 *)(a3 + 80), 0LL, 2, 0, 0LL, &v30, &v35) < 0 )
  {
    return 0LL;
  }
  v13 = *(_QWORD *)(v35 + 24);
  v14 = *(_WORD *)(a3 + 96);
  v15 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  v33 = 0LL;
  v35 = *(_QWORD *)(a2 + 208);
  Object = 0LL;
  FileHandle = a5;
  *a5 = 0LL;
  v33.MaximumLength = 2 * v14;
  v33.Length = 2 * v14;
  v33.Buffer = v15;
  v17 = TxfIoCreateFile(
          a1,
          &v33,
          v30,
          (*(_DWORD *)(a1 + 436) & 0x80008) != 0 ? 2097168 : 0x200000,
          plsn2,
          v29,
          FileHandle,
          &Object);
  if ( v17 >= 0 && *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Object + 3) + 184LL) + 320LL) != v35 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(*FileHandle);
    Object = 0LL;
    *FileHandle = 0LL;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    v17 = -1072103368;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190038, 0x34013Du);
    }
  }
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v8 + 16), 0);
  if ( Object )
  {
    v10 = *(_QWORD *)(*((_QWORD *)Object + 3) + 184LL);
    NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v13, 0);
  v18 = TxfComputeChildOpenResultCode(v17, v10, *(_QWORD *)(v13 + 184), *(_QWORD **)v31, v36);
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
    matched = TxfGenericCCORCTableMatchColumns((__int64)TxfData + 144, (unsigned __int16)v18, 6u, (v18 >> 15) & 6);
    if ( (matched & 2) != 0 )
    {
      v26 = -1073741566;
      if ( v19 )
      {
        v26 = v19;
      }
      v27 = "CCORC";
      if ( !v19 )
      {
        v27 = "Status";
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 2239, v27, v26);
      v17 = -1073741566;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x2708C0u);
      }
    }
    else
    {
      if ( (matched & 4) != 0 )
      {
        TxfAddTxfFileIdInternal((_DWORD *)a1, v10, v13, *(_QWORD **)v31, 1, (__int64 *)v36, 0LL);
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
