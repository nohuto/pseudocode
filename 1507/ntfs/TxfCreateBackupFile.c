/*
 * XREFs of TxfCreateBackupFile @ 0x1C01AD014
 * Callers:
 *     TxfGetBackupFcb @ 0x1C01AFF18 (TxfGetBackupFcb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00209E0 (NtfsReleaseExclusiveScbIfOwned.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C00A63F8 (TxfCreateTxfFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfCreateBackupFileInternal @ 0x1C01AD4AC (TxfCreateBackupFileInternal.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 *     TxfMakeTxfFcbLarge @ 0x1C01B1060 (TxfMakeTxfFcbLarge.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01B8BE4 (TxfWriteBackupFileLogRecord.c)
 *     TxfGenerateTxfFileId @ 0x1C01BEA54 (TxfGenerateTxfFileId.c)
 */

void __fastcall TxfCreateBackupFile(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  _QWORD *v10; // rbx
  __int64 v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // [rsp+20h] [rbp-A8h]
  __int64 v16; // [rsp+70h] [rbp-58h] BYREF
  __int64 v17; // [rsp+78h] [rbp-50h] BYREF
  __int64 v18; // [rsp+80h] [rbp-48h] BYREF
  _QWORD *v19; // [rsp+88h] [rbp-40h]
  __int64 v20[7]; // [rsp+90h] [rbp-38h] BYREF

  v16 = 0LL;
  v19 = 0LL;
  v17 = 0LL;
  if ( !*(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) )
    TxfMakeTxfFcbLarge();
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL));
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), &v18);
  v20[0] = TxfWriteBackupFileLogRecord(a1, a2, a3, (unsigned int)&v18, 0LL);
  TxfCreateBackupFileInternal(a1, (__int64)&v17, (__int64)&v16);
  v6 = v16;
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v16,
    v7,
    v8,
    v15,
    0,
    (*(_DWORD *)(v16 + 4) & 0x100000) == 0,
    v20,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v9 = *(_QWORD *)(v6 + 296);
  if ( v9 )
  {
    if ( !*(_QWORD *)(v9 + 48) )
      TxfMakeTxfFcbLarge();
  }
  else
  {
    *(_QWORD *)(v6 + 296) = TxfCreateTxfFcb(
                              *(_QWORD *)(v6 + 88),
                              *(volatile signed __int32 **)(v6 + 280),
                              (_QWORD *)(v6 + 8),
                              *(_WORD *)(v6 + 4) & 0x400,
                              1,
                              0);
  }
  v10 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
  v19 = v10;
  memset(v10, 0, 0x28uLL);
  v11 = v18;
  v10[3] = v18;
  v12 = *(_QWORD *)(v6 + 296);
  v10[4] = v12;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 16LL) + 6240LL));
  ++*(_WORD *)(v10[4] + 16LL);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v10[4] + 40LL) + 16LL) + 6240LL));
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 80LL) + 168LL));
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 296) + 48LL) + 32LL) = v10;
  v19 = 0LL;
  NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 48LL));
  v13 = *(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL);
  v14 = *(_QWORD *)(v13 + 8);
  if ( v14 )
  {
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 296) + 48LL) + 8LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 296) + 48LL)
                                                                             + 8LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 296) + 48LL) + 16LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) + 8LL) + 296LL)
                                                                                          + 48LL)
                                                                              + 16LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 296) + 48LL) + 24LL) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) + 8LL) + 296LL)
                                                                                          + 48LL)
                                                                              + 24LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) + 8LL) + 296LL) + 48LL)
              + 8LL) = v6;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) + 8LL) + 296LL) + 48LL)
              + 16LL) = v17;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) + 8LL) + 296LL) + 48LL)
              + 24LL) = v11;
  }
  else
  {
    *(_QWORD *)(v13 + 8) = v6;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) + 16LL) = v17;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 296) + 48LL) + 24LL) = v11;
  }
  NtfsReleaseFcb(a1, v6);
}
