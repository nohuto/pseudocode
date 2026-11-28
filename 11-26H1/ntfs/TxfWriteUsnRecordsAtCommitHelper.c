/*
 * XREFs of TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1402A4540 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001D060 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x14016B540 (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x140182410 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     TxfReadTxfDataAttribute @ 0x1401C0644 (TxfReadTxfDataAttribute.c)
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 *     NtOfsPostNewLength @ 0x140202810 (NtOfsPostNewLength.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommitHelper(
        __int64 a1,
        const CLFS_LSN *a2,
        _QWORD *a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  unsigned __int16 v5; // bx
  __int64 v6; // r13
  int v8; // esi
  __int64 v9; // r15
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rdx
  int v16; // [rsp+88h] [rbp-E8h]
  char v17; // [rsp+D8h] [rbp-98h] BYREF
  __int16 v18; // [rsp+D9h] [rbp-97h]
  int v19[2]; // [rsp+E0h] [rbp-90h] BYREF
  __int16 v20; // [rsp+E8h] [rbp-88h]
  int v21; // [rsp+ECh] [rbp-84h]
  __int64 v22; // [rsp+F0h] [rbp-80h]
  __int64 v23; // [rsp+F8h] [rbp-78h]
  _BYTE v24[8]; // [rsp+100h] [rbp-70h] BYREF
  __int64 v25; // [rsp+130h] [rbp-40h]
  _QWORD *v27; // [rsp+188h] [rbp+18h]
  unsigned __int16 v28; // [rsp+190h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  v5 = a4;
  v6 = (__int64)a3;
  v8 = 0;
  *(_QWORD *)v19 = 0LL;
  v9 = *(_QWORD *)(a1 + 104);
  v22 = v9;
  v18 = 1;
  v20 = 0;
  v25 = 0LL;
  v17 = 1;
  while ( 1 )
  {
    if ( v5 < 0x48u )
    {
LABEL_38:
      if ( v8 == -1073741738 )
        return 0;
      return (unsigned int)v8;
    }
    v23 = v5;
    if ( (unsigned __int64)*(unsigned int *)(v6 + 8) + 8 > v5 )
      break;
    *(_QWORD *)v19 = 0LL;
    v21 = 0;
    NtfsAcquireSharedVcb(a1, v9, 0);
    HIBYTE(v18) = 1;
    if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x313C0Cu);
      v8 = -1073741202;
      v21 = -1073741202;
LABEL_23:
      LOBYTE(v18) = 0;
      goto LABEL_30;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v8 = NtfsTryOpenFcb(a1, v9, 0, (__int64 *)v19, *(_QWORD *)(v6 + 16));
    v21 = v8;
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    v17 = 0;
    if ( v8 >= 0 && (*(_DWORD *)(*(_QWORD *)v19 + 4LL) & 0x40000) != 0 )
    {
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, *(__int64 *)v19, *(_DWORD *)(v6 + 48));
      if ( (*(_DWORD *)(v9 + 4) & 0x80000) == 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        goto LABEL_30;
      }
      if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, *(_QWORD *)v19, v24) )
        goto LABEL_23;
      if ( !*(_WORD *)(*(_QWORD *)v19 + 188LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0x313C4Du);
        v8 = -1073741738;
        v21 = -1073741738;
        goto LABEL_30;
      }
      if ( *(_QWORD *)(*(_QWORD *)v19 + 312LL) == *v27
        && !ClfsLsnGreater((const CLFS_LSN *)(*(_QWORD *)v19 + 240LL), a2 + 48)
        && (!ClfsLsnEqual((const CLFS_LSN *)(*(_QWORD *)v19 + 240LL), a2 + 48) || HIDWORD(v25) < *a5) )
      {
        v10 = *(_QWORD *)(v9 + 40);
        NtfsAcquireExclusiveScbEx(a1, v10, 0);
        *(_DWORD *)(v6 + 48) |= 0x400000u;
        NtfsWriteFcbUsnRecordToJournal(a1, *(__int64 *)v19, (int *)(v6 + 8), v10, 0LL, 0LL);
        if ( a2 == (const CLFS_LSN *)-384LL || (v13 = 1, (*(_DWORD *)(*(_QWORD *)v19 + 4LL) & 0x100000) != 0) )
          v13 = 0;
        TxfUpdateTxfDataAttributeMembers(
          a1,
          *(__int64 *)v19,
          v11,
          v12,
          v16,
          0,
          v13,
          (const CLFS_LSN *)&a2[48].ullOffset,
          0LL,
          0LL,
          0LL,
          a5,
          0LL);
        NtfsCheckpointCurrentTransaction(a1);
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v19 + 104LL) + 8LL));
        *(_QWORD *)(*(_QWORD *)v19 + 288LL) = *(_QWORD *)(v6 + 32);
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v19 + 104LL) + 8LL));
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v10 + 184) + 104LL) + 64LL)) )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 184), 0);
        if ( v23 == *(unsigned int *)(v6 + 8) + 8LL )
          NtOfsPostNewLength(a1, v10, 0LL);
        goto LABEL_30;
      }
    }
    v21 = 0;
    v8 = 0;
LABEL_30:
    if ( *(_QWORD *)v19 )
    {
      ExAcquirePushLockSharedEx(v9 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v19 + 28LL));
      ExReleasePushLockEx(v9 + 656, 0LL);
      v14 = *(_QWORD *)v19;
      if ( (*(_DWORD *)(*(_QWORD *)v19 + 4LL) & 0x100) == 0 )
      {
        NtfsTeardownStructures(a1, *(__int64 *)v19, 0LL, 0, &v17);
        v14 = *(_QWORD *)v19;
      }
      if ( !v17 )
      {
        NtfsReleaseFcbWithPaging(a1, v14);
        v17 = 1;
      }
    }
    NtfsPurgeFileRecordCache(a1);
    if ( HIBYTE(v18) )
    {
      NtfsReleaseVcb(a1, v9);
      HIBYTE(v18) = 0;
    }
    v5 = -8 - *(_WORD *)(v6 + 8) + v28;
    v28 = v5;
    v6 = (__int64)v27 + *(unsigned int *)(v6 + 8) + 8;
    v27 = (_QWORD *)v6;
    ++*a5;
    NtfsCleanupIrpContext(a1, 0);
    *(_QWORD *)v19 = 0LL;
    if ( !(_BYTE)v18 )
      goto LABEL_38;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313BB1u);
  return 3222863920LL;
}
