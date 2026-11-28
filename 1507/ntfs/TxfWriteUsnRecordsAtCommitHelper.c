/*
 * XREFs of TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01DF4E8 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtOfsPostNewLength @ 0x1C00BD698 (NtOfsPostNewLength.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E581C (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00E6870 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x1C0115070 (TxfReadTxfDataAttribute.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommitHelper(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        unsigned __int16 a4,
        CLFS_CONTAINER_ID *a5)
{
  __int64 v6; // rbx
  int v8; // esi
  __int64 v9; // r13
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  int v17; // [rsp+20h] [rbp-E8h]
  char v18; // [rsp+70h] [rbp-98h] BYREF
  char v19; // [rsp+71h] [rbp-97h]
  char v20; // [rsp+72h] [rbp-96h]
  __int16 v21; // [rsp+74h] [rbp-94h]
  int v22; // [rsp+78h] [rbp-90h]
  int v23[2]; // [rsp+80h] [rbp-88h] BYREF
  unsigned int *v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  _BYTE v26[8]; // [rsp+98h] [rbp-70h] BYREF
  CLFS_CONTAINER_ID v27; // [rsp+CCh] [rbp-3Ch]
  __int64 v29; // [rsp+120h] [rbp+18h]

  v29 = a3;
  v6 = a3;
  v8 = 0;
  v9 = *(_QWORD *)(a1 + 64);
  v25 = v9;
  v19 = 1;
  v20 = 0;
  v21 = 0;
  v18 = 1;
  while ( a4 >= 0x48u )
  {
    v24 = (unsigned int *)(v6 + 8);
    if ( (unsigned __int64)*(unsigned int *)(v6 + 8) + 8 > a4 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103376, 3226525);
      return 3222863920LL;
    }
    *(_QWORD *)v23 = 0LL;
    v22 = 0;
    NtfsAcquireSharedVcb(a1, v9, 0);
    v20 = 1;
    if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 3226617);
      v8 = -1073741202;
      v22 = -1073741202;
      v19 = 0;
LABEL_13:
      v11 = *(_QWORD *)v23;
      goto LABEL_35;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v8 = NtfsTryOpenFcb(a1, v9, 0, v23, *((_QWORD *)v24 + 1));
    v22 = v8;
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    v18 = 0;
    v11 = *(_QWORD *)v23;
    if ( v8 < 0 || (*(_DWORD *)(*(_QWORD *)v23 + 4LL) & 0x40000) == 0 )
      goto LABEL_34;
    NtfsPurgeKernelEaWhenUsnIsDisabled(a1, *(__int64 *)v23, v24[10]);
    if ( (*(_DWORD *)(v9 + 4) & 0x80000) == 0 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      goto LABEL_35;
    }
    if ( TxfReadTxfDataAttribute(a1, v11, (__int64)v26) )
    {
      if ( *(_WORD *)(v11 + 172) )
      {
        if ( *(_QWORD *)(v11 + 288) == *(_QWORD *)v6
          && !ClfsLsnGreater((const CLFS_LSN *)(v11 + 216), a2 + 48)
          && (!ClfsLsnEqual((const CLFS_LSN *)(v11 + 216), a2 + 48) || v27 < *a5) )
        {
          v12 = *(_QWORD *)(v9 + 40);
          NtfsAcquireExclusiveScbEx(a1, v12);
          v13 = (__int64)v24;
          v24[10] |= 0x400000u;
          NtfsWriteFcbUsnRecordToJournal(a1, v11, v13, v12, 0LL, 0LL);
          if ( a2 == (const CLFS_LSN *)-384LL || (v16 = 1, (*(_DWORD *)(v11 + 4) & 0x100000) != 0) )
            v16 = 0;
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v11,
            v14,
            v15,
            v17,
            0,
            v16,
            (const CLFS_LSN *)&a2[48].ullOffset,
            0LL,
            0LL,
            0LL,
            a5,
            0LL);
          NtfsCheckpointCurrentTransaction(a1);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 96) + 8LL));
          *(_QWORD *)(v11 + 256) = *((_QWORD *)v24 + 3);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v11 + 96) + 8LL));
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL) + 64LL)) )
            NtfsReleaseFcb(a1, *(_QWORD *)(v12 + 168));
          if ( a4 == *v24 + 8LL )
            NtOfsPostNewLength(a1, v12);
          goto LABEL_35;
        }
LABEL_34:
        v22 = 0;
        v8 = 0;
        goto LABEL_35;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741738, 3226681);
      v8 = -1073741738;
      v22 = -1073741738;
      goto LABEL_13;
    }
    v19 = 0;
LABEL_35:
    if ( v11 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 616));
      --*(_DWORD *)(v11 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v9 + 616));
      if ( (*(_DWORD *)(v11 + 4) & 0x100) == 0 )
        NtfsTeardownStructures(a1, v11, 0LL, 0, &v18);
      if ( !v18 )
      {
        NtfsReleaseFcb(a1, v11);
        v18 = 1;
      }
    }
    NtfsPurgeFileRecordCache(a1);
    if ( v20 )
    {
      ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
      v20 = 0;
    }
    a4 = a4 - *(_WORD *)v24 - 8;
    v6 = *v24 + v29 + 8;
    v29 = v6;
    ++*a5;
    NtfsCleanupIrpContext(a1, 0LL);
    *(_QWORD *)v23 = 0LL;
    if ( !v19 )
      break;
  }
  if ( v8 == -1073741738 )
    return 0;
  return (unsigned int)v8;
}
