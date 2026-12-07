/*
 * XREFs of TxfChangeReparsePoint
 * Callers:
 *     NtfsSetReparsePointInternal
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddStructToRollbackList
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateReparsePointInternal
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReleaseFcbEx
 *     TxfDoLogOldReparsePoint
 *     TxfGetBackupFcb
 *     TxfInsertReparseIsoEntry
 *     TxfMoveReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
 *     TxfWriteMoveAttrLogRecord
 */

void __fastcall TxfChangeReparsePoint(_QWORD *a1, LARGE_INTEGER *a2, void *a3, size_t Size, int a5, __int64 *a6)
{
  ULONG v6; // r13d
  char v10; // r12
  UNICODE_STRING *v11; // r8
  LARGE_INTEGER *BackupFcb; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  _DWORD *v18; // rax
  int v19; // r9d
  _WORD *v20; // rax
  int v21; // edx
  __int64 v22; // r8
  __int64 v23; // r9
  int Lengtha; // [rsp+20h] [rbp-98h]
  int Lengthb; // [rsp+20h] [rbp-98h]
  SIZE_T Length; // [rsp+20h] [rbp-98h]
  int Lengthc; // [rsp+20h] [rbp-98h]
  __int64 v28[8]; // [rsp+78h] [rbp-40h] BYREF

  v6 = Size;
  v10 = 0;
  if ( TxfDoLogOldReparsePoint((__int64)a2) )
  {
    BackupFcb = (LARGE_INTEGER *)TxfGetBackupFcb(a1, a1[50], a2, 0, 0xC0u, v11);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2[12].QuadPart + 152), 0);
    v10 = 1;
    v28[0] = TxfWriteMoveAttrLogRecord((__int64)a1, a1[50], a2, (LARGE_INTEGER *)&BackupFcb[39].QuadPart, *a6, 0LL);
    TxfMoveReparsePoint(a1, (__int64)a2, (__int64)BackupFcb, (LARGE_INTEGER)a6);
    TxfInsertReparseIsoEntry((__int64)a1, a2[12].QuadPart, 3, a1[50], BackupFcb[22].HighPart, a2[1].QuadPart, 1);
    TxfInsertReparseIsoEntry((__int64)a1, a2[12].QuadPart, 0, a1[50], BackupFcb[22].HighPart, BackupFcb[1].QuadPart, 0);
    v28[0] = TxfWriteAttributeLogRecord((__int64)a1, a2, 192, &NtfsEmptyString.Length, a3, v6, 1, 1, 17);
    NtfsCleanupAttributeContext(v13, a6);
    memset(a6, 0, 0x58uLL);
    NtfsCreateReparsePointInternal((__int64)a1, (__int64)a2, a3, v6, a5, 1, (PVOID *)a6);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a2,
      v14,
      v15,
      Lengtha,
      0,
      (((unsigned __int32)a2->HighPart >> 20) & 1) == 0,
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
      (((unsigned __int32)BackupFcb->HighPart >> 20) & 1) == 0,
      v28,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, (__int64)a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2[41].QuadPart + 136), 1u);
    *(_DWORD *)(a2[41].QuadPart + 4) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(a2[41].QuadPart + 136));
  }
  else
  {
    TxfWriteAttributeLogRecord((__int64)a1, a2, 192, &NtfsEmptyString.Length, v11, (ULONG)v11, (int)v11, (int)v11, 16);
    v28[0] = TxfWriteAttributeLogRecord((__int64)a1, a2, 192, &NtfsEmptyString.Length, a3, v6, 1, 1, 17);
    v18 = NtfsAddStructToRollbackList((__int64)a1, 1827, (__int64)a2, 1);
    v19 = ~(unsigned __int16)v18[11] & 0x400;
    v18[11] |= v19;
    v18[10] |= v19 & a2[22].LowPart;
    v18[1] |= 0x10u;
    v20 = NtfsAddStructToRollbackList((__int64)a1, 1827, (__int64)a2, 1);
    v21 = *((_DWORD *)v20 + 1);
    if ( (v21 & 0x40) == 0 )
    {
      *((_DWORD *)v20 + 22) = a2[22].HighPart;
      *((_DWORD *)v20 + 1) = v21 | 0x40;
    }
    LODWORD(Length) = v6;
    NtfsChangeAttributeValue(a1, a2, 0, a3, Length, 1, 1, 0, 0, (PVOID *)a6);
    TxfInsertReparseIsoEntry((__int64)a1, a2[12].QuadPart, 1, a1[50], a2[22].HighPart, a2[1].QuadPart, 0);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      a2,
      v22,
      v23,
      Lengthc,
      0,
      (((unsigned __int32)a2->HighPart >> 20) & 1) == 0,
      v28,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, (__int64)a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  if ( v10 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2[12].QuadPart + 152) + 184LL), 0);
  }
}
