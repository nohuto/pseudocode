/*
 * XREFs of TxfCreateBackupFile @ 0x14018C38C
 * Callers:
 *     TxfGetBackupFcb @ 0x14018BECC (TxfGetBackupFcb.c)
 * Callees:
 *     NtfsReleaseExclusiveScbIfOwned @ 0x14000B7B0 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextChildScb @ 0x14001D640 (NtfsGetNextChildScb.c)
 *     TxfCreateTxfFcb @ 0x1401601E0 (TxfCreateTxfFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfMakeTxfFcbLarge @ 0x14016FD78 (TxfMakeTxfFcbLarge.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     TxfWriteBackupFileLogRecord @ 0x14018C9F4 (TxfWriteBackupFileLogRecord.c)
 *     TxfGenerateTxfFileId @ 0x140196898 (TxfGenerateTxfFileId.c)
 *     TxfCreateBackupFileInternal @ 0x1401988C4 (TxfCreateBackupFileInternal.c)
 */

void __fastcall TxfCreateBackupFile(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  _OWORD *v11; // rbx
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // [rsp+20h] [rbp-98h]
  __int64 v17; // [rsp+70h] [rbp-48h] BYREF
  __int64 v18; // [rsp+78h] [rbp-40h] BYREF
  _OWORD *v19; // [rsp+80h] [rbp-38h]
  __int64 v20[6]; // [rsp+88h] [rbp-30h] BYREF
  __int64 v21; // [rsp+D8h] [rbp+20h] BYREF

  v21 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  v6 = *(_QWORD *)(a3 + 328);
  if ( !*(_QWORD *)(v6 + 48) )
    TxfMakeTxfFcbLarge(v6);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL), 0);
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), &v21);
  v20[0] = TxfWriteBackupFileLogRecord(a1, a2, a3, (unsigned int)&v21, 0LL);
  TxfCreateBackupFileInternal(a1, (__int64)&v17, (__int64)&v18);
  v7 = v18;
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v18,
    v8,
    v9,
    v16,
    0,
    ((*(_DWORD *)(v18 + 4) >> 20) & 1) == 0,
    v20,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v10 = *(_QWORD *)(v7 + 328);
  if ( v10 )
  {
    if ( !*(_QWORD *)(v10 + 48) )
      TxfMakeTxfFcbLarge(v10);
  }
  else
  {
    *(_QWORD *)(v7 + 328) = TxfCreateTxfFcb(
                              *(_QWORD *)(v7 + 96),
                              *(_QWORD *)(v7 + 320),
                              (_QWORD *)(v7 + 8),
                              *(_WORD *)(v7 + 4) & 0x400,
                              1,
                              0);
  }
  v11 = ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
  v19 = v11;
  *v11 = 0LL;
  v11[1] = 0LL;
  *((_QWORD *)v11 + 4) = 0LL;
  v12 = v21;
  *((_QWORD *)v11 + 3) = v21;
  v13 = *(_QWORD *)(v7 + 328);
  *((_QWORD *)v11 + 4) = v13;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL) + 6176LL));
  ++*(_WORD *)(*((_QWORD *)v11 + 4) + 16LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 4) + 40LL) + 16LL) + 6176LL));
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL) + 184LL), 0);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 48LL) + 32LL) = v11;
  v19 = 0LL;
  NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 104) + 48LL));
  v14 = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL);
  v15 = *(_QWORD *)(v14 + 8);
  if ( v15 )
  {
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 48LL) + 8LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 328) + 48LL)
                                                                             + 8LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 48LL) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL) + 328LL)
                                                                                          + 48LL)
                                                                              + 16LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 328) + 48LL) + 24LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL) + 328LL)
                                                                                          + 48LL)
                                                                              + 24LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL) + 328LL) + 48LL)
              + 8LL) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL) + 328LL) + 48LL)
              + 16LL) = v17;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 8LL) + 328LL) + 48LL)
              + 24LL) = v12;
  }
  else
  {
    *(_QWORD *)(v14 + 8) = v7;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 16LL) = v17;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 328) + 48LL) + 24LL) = v12;
  }
  NtfsReleaseFcbEx(a1, v7, 0);
}
