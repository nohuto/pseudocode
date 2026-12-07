/*
 * XREFs of TxfResetRm
 * Callers:
 *     TxfInitializeVolume
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcbMounted
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupIrpContext
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCloseCounts
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsIsIndexEmpty
 *     NtfsLookupInFileRecord
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSetCcFileSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     TxfAddTxfDataAttribute
 *     TxfClearDir
 *     TxfClearTxfDataAttribute
 *     TxfReadTxfEpoch
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfResetRm(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r12
  __int64 v6; // rax
  __int64 v7; // r13
  char v8; // si
  LARGE_INTEGER *v9; // rax
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // r14
  _QWORD *v13; // r11
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  LARGE_INTEGER *v17; // rax
  __int64 v18; // r15
  __int64 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  bool v24; // al
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  int v29; // [rsp+20h] [rbp-128h]
  __int64 v30; // [rsp+74h] [rbp-D4h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-C8h] BYREF
  HANDLE v32; // [rsp+88h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v35[21]; // [rsp+A0h] [rbp-A8h] BYREF

  v5 = *(_QWORD *)(a1 + 104);
  v35[12] = v5;
  v33 = 0LL;
  v34 = 0LL;
  v30 = 0LL;
  Handle = 0LL;
  v32 = 0LL;
  v6 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v6 + 6248) )
  {
    v7 = *(_QWORD *)(v6 + 6232);
  }
  else
  {
    v7 = *(_QWORD *)(a2 + 96);
  }
  memset(v35, 0, 0x58uLL);
  *(_DWORD *)(a1 + 436) |= 0x400000u;
  NtfsAcquireExclusiveVcbMounted(a1, v5);
  v8 = 1;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
  v9 = (LARGE_INTEGER *)NtfsInitializeFileInDirectory(a1, v7, 0LL, (const UNICODE_STRING *)L"\b\n", 1u, 0, 0, 0, 0, 0);
  v10 = (__int64)v9;
  if ( v9 && (v9[22].LowPart & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory((_DWORD *)a1, v9, 0LL, 1, &v34);
    v12 = v34;
    if ( !v34 )
    {
      HIDWORD(v30) = -1072103418;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 0x3703B4u);
      }
      goto LABEL_33;
    }
    NtfsIncrementCloseCounts(v11, v34, 0, 0);
    if ( NtfsLookupInFileRecord(
           a1,
           v10,
           (_DWORD *)(v10 + 8),
           160LL,
           &NtfsFileNameIndex,
           v13,
           (BOOLEAN)v13,
           v13,
           (unsigned int)v13,
           (__int64)v35) )
    {
      NtfsUpdateScbFromAttribute(a1, v12, v35[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v12 + 280), v12, (_CC_FILE_SIZES *)(v12 + 24));
    }
    NtfsCleanupAttributeContext(v14, v35);
    memset(v35, 0, 0x58uLL);
    if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 144LL, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v35) )
    {
      if ( !NtfsIsIndexEmpty(v35[0]) )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v12 + 184), 0);
        NtfsReleaseVcb(a1, v5);
        NtfsCleanupAttributeContext(v16, v35);
        memset(v35, 0, 0x58uLL);
        TxfClearDir(a1, v7, v12, &Handle);
        NtfsAcquireExclusiveVcbMounted(a1, v5);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12, 0);
      }
      *(_DWORD *)(a1 + 436) &= ~0x2000u;
    }
    NtfsCleanupAttributeContext(v15, v35);
    memset(v35, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v12, 0, 0);
    NtfsDecrementCloseCounts(a1, v12, 0LL, 0, 0, 0, 0LL);
    v34 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
  v17 = (LARGE_INTEGER *)NtfsInitializeFileInDirectory(a1, v7, 0LL, &NtfsTxfLogName, 1u, 0, 0, 0, 0, 0);
  v18 = (__int64)v17;
  if ( v17 && (v17[22].LowPart & 0x10000000) != 0 )
  {
    NtfsInitializeDirectory((_DWORD *)a1, v17, 0LL, 1, &v33);
    v19 = v33;
    NtfsIncrementCloseCounts(v20, v33, 0, 0);
    if ( NtfsLookupInFileRecord(a1, v18, (_DWORD *)(v18 + 8), 160LL, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v35) )
    {
      NtfsUpdateScbFromAttribute(a1, v19, v35[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v19 + 280), v19, (_CC_FILE_SIZES *)(v19 + 24));
    }
    NtfsCleanupAttributeContext(v21, v35);
    memset(v35, 0, 0x58uLL);
    if ( NtfsLookupInFileRecord(a1, v18, (_DWORD *)(v18 + 8), 144LL, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v35)
      && !NtfsIsIndexEmpty(v35[0]) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v19 + 184), 0);
      NtfsReleaseVcb(a1, v5);
      NtfsCleanupAttributeContext(v23, v35);
      memset(v35, 0, 0x58uLL);
      TxfClearDir(a1, v7, v19, &v32);
      NtfsAcquireExclusiveVcbMounted(a1, v5);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v19, 0);
    }
    NtfsCleanupAttributeContext(v22, v35);
    memset(v35, 0, 0x58uLL);
    NtfsDeleteInternalAttributeStream(a1, v19, 0, 0);
    NtfsDecrementCloseCounts(a1, v19, 0LL, 0, 0, 0, 0LL);
    v33 = 0LL;
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    NtfsCheckpointCurrentTransaction(a1);
  }
  NtfsCleanupIrpContext(a1, 0);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), 0LL, 0);
  v24 = TxfReadTxfEpoch(a1, *(_QWORD *)(a3 + 184), &v30);
  v25 = *(_QWORD *)(a3 + 184);
  if ( v24 )
  {
    TxfClearTxfDataAttribute(a1, v25);
    TxfAddTxfDataAttribute((_DWORD *)a1, a2, *(LARGE_INTEGER **)(a3 + 184), 0LL, 1, 0, 0LL);
    LODWORD(v30) = v30 + 1;
    TxfUpdateTxfDataAttributeMembers(
      (_DWORD *)a1,
      *(LARGE_INTEGER **)(a3 + 184),
      v26,
      v27,
      v29,
      0,
      0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (int *)&v30);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 584) = v30;
    NtfsCleanupIrpContext(a1, 0);
  }
  else
  {
    NtfsReleaseFcbEx(a1, v25, 0);
  }
  NtfsReleaseVcb(a1, v5);
  v8 = 0;
  *(_OWORD *)(a2 + 672) = 0LL;
  *(_QWORD *)(a2 + 688) = 0LL;
  *(_QWORD *)(a2 + 224) = 0LL;
  *(_DWORD *)(a2 + 236) = 0;
  *(_QWORD *)(a2 + 240) = 0LL;
  *(_QWORD *)(a2 + 248) = 0LL;
  *(_QWORD *)(a2 + 256) = 0LL;
LABEL_33:
  NtfsCleanupAttributeContext(v11, v35);
  if ( v8 )
  {
    NtfsReleaseVcb(a1, v5);
  }
  if ( Handle )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(Handle);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( v32 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ZwClose(v32);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  *(_DWORD *)(a1 + 436) &= ~0x400000u;
  return HIDWORD(v30);
}
