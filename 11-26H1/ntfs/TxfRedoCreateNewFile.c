/*
 * XREFs of TxfRedoCreateNewFile @ 0x140270DBC
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     TxfAddTxfFileIdInternal @ 0x140196774 (TxfAddTxfFileIdInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1401EF9D4 (TxfOpenByNameInParentWithHandle.c)
 *     TxfComputeChildOpenResultCode @ 0x1401EFD38 (TxfComputeChildOpenResultCode.c)
 *     TxfGenericCCORCTableMatchColumns @ 0x1401EFE88 (TxfGenericCCORCTableMatchColumns.c)
 */

void __fastcall TxfRedoCreateNewFile(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4, PHANDLE FileHandle)
{
  __int64 v8; // r14
  __int64 *v9; // r15
  __int64 v10; // rax
  __int64 v11; // r13
  int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // r12d
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  char matched; // al
  int v21; // ecx
  const char *v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rax
  ULONG CreateOptions; // ebx
  HANDLE *v31; // r14
  NTSTATUS v32; // ebx
  int FileAttributes; // [rsp+28h] [rbp-100h]
  _QWORD v34[2]; // [rsp+88h] [rbp-A0h] BYREF
  __int128 v35; // [rsp+98h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-80h] BYREF
  __int64 *v37; // [rsp+D8h] [rbp-50h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-48h] BYREF
  PVOID Object; // [rsp+138h] [rbp+10h] BYREF
  void *v40; // [rsp+140h] [rbp+18h] BYREF
  CLFS_LSN *plsn2; // [rsp+148h] [rbp+20h]

  plsn2 = a4;
  v8 = 0LL;
  v40 = 0LL;
  v34[0] = 0LL;
  Object = 0LL;
  v37 = *(__int64 **)(a2 + 208);
  v9 = v37;
  v35 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(v37[3] + 472));
  v10 = *(_QWORD *)(a3 + 8);
  if ( v37[86] < v10 )
    v37[86] = v10;
  ExReleaseFastMutex((PFAST_MUTEX)(v9[3] + 472));
  if ( (int)TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, a3, (unsigned __int64 *)(a3 + 96), 0LL, 2, 0, 0LL, &v40, v34) >= 0 )
  {
    v11 = *(_QWORD *)(v34[0] + 24LL);
    v12 = TxfOpenByNameInParentWithHandle(
            a1,
            a2,
            v40,
            (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 114)),
            *(_WORD *)(a3 + 112),
            FileAttributes,
            FileHandle,
            &Object);
    NtfsAcquireSharedVcb(a1, v9[2], 1);
    if ( Object )
    {
      v8 = *(_QWORD *)(*((_QWORD *)Object + 3) + 184LL);
      NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    }
    NtfsAcquireExclusiveScbEx(a1, v11, 0);
    v13 = TxfComputeChildOpenResultCode(
            v12,
            (const CLFS_LSN *)v8,
            *(const CLFS_LSN **)(v11 + 184),
            (_QWORD *)(a3 + 8),
            plsn2);
    v14 = v13;
    if ( (unsigned __int16)v13 == 0x2000 )
    {
      if ( v12 == -1073741801
        || (v15 = (unsigned int)(v12 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037845
             || v12 == -1073741202
             || v12 == -1073741435
             || v12 == -1073741496
             || (v17 = (unsigned int)(v12 + 1073741667), (unsigned int)v17 <= 0x23)
             && (v18 = 0x800000041LL, _bittest64(&v18, v17))
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v19 = 2097219, _bittest(&v19, v12 + 1073741811))
             || v12 == -2147483626
             || v12 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
    }
    else
    {
      matched = TxfGenericCCORCTableMatchColumns((__int64)TxfData + 128, (unsigned __int16)v13, 6u, (v13 >> 15) & 6);
      if ( (matched & 1) != 0 )
      {
        v21 = v12;
        if ( v14 )
          v21 = v14;
        v22 = "CCORC";
        if ( !v14 )
          v22 = "Status";
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 28425, v22, v21);
        if ( v12 == -1073741801
          || (v23 = (unsigned int)(v12 + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v25 = (unsigned int)(v12 + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v12 + 1073741811))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x316F0Au);
      }
      else if ( (matched & 6) != 0 )
      {
        if ( (matched & 2) != 0 )
        {
          NtfsReleaseVcb(a1, v9[2]);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v11 + 184), 0);
          WORD1(v35) = 2 * *(_WORD *)(a3 + 112);
          LOWORD(v35) = WORD1(v35);
          if ( WORD1(v35) )
            v28 = a3 + *(unsigned __int16 *)(a3 + 114);
          else
            v28 = 0LL;
          *((_QWORD *)&v35 + 1) = v28;
          WORD1(v34[0]) = 2 * *(_WORD *)(a3 + 116);
          LOWORD(v34[0]) = WORD1(v34[0]);
          if ( WORD1(v34[0]) )
            v29 = a3 + *(unsigned __int16 *)(a3 + 118);
          else
            v29 = 0LL;
          v34[1] = v29;
          *(&ObjectAttributes.Length + 1) = 0;
          memset(&ObjectAttributes.Attributes + 1, 0, 20);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = v40;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&v35;
          ObjectAttributes.Attributes = 512;
          ObjectAttributes.SecurityDescriptor = (PVOID)(a3 + *(unsigned int *)(a3 + 188));
          CreateOptions = ((*(_BYTE *)(a3 + 196) & 1) != 0 ? 1 : 64) | 0x200000;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v31 = FileHandle;
          v32 = IoCreateFileSpecifyDeviceObjectHint(
                  FileHandle,
                  0xE0100u,
                  &ObjectAttributes,
                  &IoStatusBlock,
                  0LL,
                  *(_DWORD *)(a3 + 184),
                  0,
                  2u,
                  CreateOptions,
                  0LL,
                  0,
                  CreateFileTypeNone,
                  0LL,
                  0x900u,
                  *(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 248LL) + 8LL));
          if ( v32 == -1073741771 )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "txftrans.c",
              28524,
              "Status",
              -1073741771);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316F72u);
            ExRaiseStatus(-1073741566);
          }
          if ( v32 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v32 < 0xFFFFFFED
              && v32 != -1073741802
              && v32 != -1073741807
              && (unsigned int)(v32 + 2147483643) > 1
              && v32 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v32, 0x316F7Bu);
            }
            ExRaiseStatus(v32);
          }
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          ObReferenceObjectByHandle(*v31, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
          ObfDereferenceObject(Object);
          v8 = *(_QWORD *)(*((_QWORD *)Object + 3) + 184LL);
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(v8 + 96), 0);
          NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
          NtfsAcquireExclusiveScbEx(a1, v11, 0);
        }
        *(_OWORD *)(v8 + 128) = *(_OWORD *)(a3 + 120);
        *(_OWORD *)(v8 + 144) = *(_OWORD *)(a3 + 136);
        *(_OWORD *)(v8 + 160) = *(_OWORD *)(a3 + 152);
        *(_QWORD *)(v8 + 176) = *(_QWORD *)(a3 + 168);
        NtfsAcquireExclusiveScbEx(a1, v9[10], 0);
        TxfAddTxfFileIdInternal(a1, v8, v11, (_QWORD *)(a3 + 8), 1, plsn2);
      }
    }
    NtfsReleaseVcb(a1, v9[2]);
  }
}
