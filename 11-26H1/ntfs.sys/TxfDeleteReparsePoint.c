/*
 * XREFs of TxfDeleteReparsePoint
 * Callers:
 *     NtfsDeleteReparsePoint
 *     NtfsRemoveReparsePoint
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReleaseFcbEx
 *     TxfClearTxnVisibleReparseIsoEntry
 *     TxfGetBackupFcb
 *     TxfInsertReparseIsoEntry
 *     TxfMoveReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteMoveAttrLogRecord
 */

void __fastcall TxfDeleteReparsePoint(_QWORD *a1, LARGE_INTEGER *a2, __int64 *a3)
{
  LARGE_INTEGER *BackupFcb; // rsi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  int v12; // [rsp+20h] [rbp-78h]
  int v13; // [rsp+20h] [rbp-78h]
  __int64 v14; // [rsp+78h] [rbp-20h] BYREF

  BackupFcb = (LARGE_INTEGER *)TxfGetBackupFcb(a1, a1[50], a2, 0, 0xC0u, 0LL);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2[12].QuadPart + 152), 0);
  NtfsPostUsnChangeWithOverrideOption((__int64)a1, (__int64)a2, 0x100000, 0, 0LL, 0LL, 0LL);
  v14 = TxfWriteMoveAttrLogRecord((__int64)a1, a1[50], a2, (LARGE_INTEGER *)&BackupFcb[39].QuadPart, *a3, 0LL);
  TxfMoveReparsePoint(a1, (__int64)a2, (__int64)BackupFcb, (LARGE_INTEGER)a3);
  TxfInsertReparseIsoEntry((__int64)a1, a2[12].QuadPart, 2, a1[50], BackupFcb[22].HighPart, a2[1].QuadPart, 1);
  TxfInsertReparseIsoEntry((__int64)a1, a2[12].QuadPart, 0, a1[50], BackupFcb[22].HighPart, BackupFcb[1].QuadPart, 0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2,
    v7,
    v8,
    v12,
    0,
    (a2->HighPart & 0x100000) == 0,
    &v14,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    BackupFcb,
    v9,
    v10,
    v13,
    0,
    (BackupFcb->HighPart & 0x100000) == 0,
    &v14,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction((__int64)a1);
  v11 = *(_QWORD *)(a1[13] + 40LL);
  if ( v11 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 184) + 104LL) + 64LL)) )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[13] + 40LL) + 184LL), 0);
  }
  TxfClearTxnVisibleReparseIsoEntry(a2[12].QuadPart, BackupFcb[22].HighPart, a2[1].QuadPart, 1);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2[12].QuadPart + 152) + 184LL), 0);
}
