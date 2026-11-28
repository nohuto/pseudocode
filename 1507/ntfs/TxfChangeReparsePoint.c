/*
 * XREFs of TxfChangeReparsePoint @ 0x1C01AB5F8
 * Callers:
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C015E308 (NtfsCreateReparsePointInternal.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01AF708 (TxfDoLogOldReparsePoint.c)
 *     TxfGetBackupFcb @ 0x1C01AFF18 (TxfGetBackupFcb.c)
 *     TxfMoveReparsePoint @ 0x1C01B1F14 (TxfMoveReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01B89E8 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01B8D78 (TxfWriteMoveAttrLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01C1570 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfChangeReparsePoint(__int64 a1, __int64 a2, void *a3, ULONG a4, int a5, __int64 *a6)
{
  char v10; // r12
  __int64 v11; // r9
  __int64 BackupFcb; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  _DWORD *v18; // rax
  int v19; // r8d
  _WORD *v20; // rax
  int v21; // edx
  __int64 v22; // r8
  __int64 v23; // r9
  int Lengtha; // [rsp+20h] [rbp-98h]
  int Lengthb; // [rsp+20h] [rbp-98h]
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  int Lengthc; // [rsp+20h] [rbp-98h]
  __int64 v28[8]; // [rsp+78h] [rbp-40h] BYREF

  v10 = 0;
  if ( (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    BackupFcb = TxfGetBackupFcb(a1, 192, v11);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL));
    v10 = 1;
    v28[0] = TxfWriteMoveAttrLogRecord(a1, *(_QWORD *)(a1 + 360), a2, (int)BackupFcb + 288, *a6, 0LL);
    TxfMoveReparsePoint(a1);
    TxfInsertReparseIsoEntry(
      a1,
      *(_QWORD *)(a2 + 88),
      3,
      *(_QWORD *)(a1 + 360),
      *(_DWORD *)(BackupFcb + 164),
      *(_QWORD *)(a2 + 8),
      1);
    TxfInsertReparseIsoEntry(
      a1,
      *(_QWORD *)(a2 + 88),
      0,
      *(_QWORD *)(a1 + 360),
      *(_DWORD *)(BackupFcb + 164),
      *(_QWORD *)(BackupFcb + 8),
      0);
    v28[0] = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, a4, 1, 1, 17);
    NtfsCleanupAttributeContext(v13, a6);
    memset(a6, 0, 0x58uLL);
    NtfsCreateReparsePointInternal(a1, a2, a3, a4, a5, 1, a6);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a2,
      v14,
      v15,
      Lengtha,
      0,
      ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
      v28,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      BackupFcb,
      v16,
      v17,
      Lengthb,
      0,
      ((*(_DWORD *)(BackupFcb + 4) >> 20) & 1) == 0,
      v28,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 296) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
  }
  else
  {
    TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, v11, v11, v11, v11, 16);
    v28[0] = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, (__int64)a3, a4, 1, 1, 17);
    v18 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v19 = ~(unsigned __int16)v18[11] & 0x400;
    v18[11] |= v19;
    v18[10] |= v19 & *(_DWORD *)(a2 + 160);
    v18[1] |= 0x10u;
    v20 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v21 = *((_DWORD *)v20 + 1);
    if ( (v21 & 0x40) == 0 )
    {
      *((_DWORD *)v20 + 22) = *(_DWORD *)(a2 + 164);
      *((_DWORD *)v20 + 1) = v21 | 0x40;
    }
    LODWORD(Length) = a4;
    NtfsChangeAttributeValue(a1, a2, 0, a3, Length, 1, 1, 0, 0, a6);
    TxfInsertReparseIsoEntry(
      a1,
      *(_QWORD *)(a2 + 88),
      1,
      *(_QWORD *)(a1 + 360),
      *(_DWORD *)(a2 + 164),
      *(_QWORD *)(a2 + 8),
      0);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a2,
      v22,
      v23,
      Lengthc,
      0,
      ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
      v28,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( v10 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 88) + 152LL) + 168LL));
}
