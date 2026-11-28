/*
 * XREFs of TxfAddTxfDataAttribute @ 0x1401979E8
 * Callers:
 *     TxfFsctlCreateSecondaryRm @ 0x1400FE9E8 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x140101D98 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1401030F8 (TxfUndoAddTxfFileId.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     TxfAddTxfFileIdInternal @ 0x140196774 (TxfAddTxfFileIdInternal.c)
 *     TxfNewFileCreate @ 0x140197F8C (TxfNewFileCreate.c)
 *     TxfCreateBackupFileInternal @ 0x1401988C4 (TxfCreateBackupFileInternal.c)
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     TxfAddTxfDataAttributeInternal @ 0x14017270C (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfAddTxfDataAttribute(__int64 a1, __int64 a2, __int64 a3, char *a4, char a5, char a6, __int64 *a7)
{
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+60h] [rbp-10h]
  int v16; // [rsp+64h] [rbp-Ch]

  v10 = 0LL;
  v16 = 0;
  if ( a5 || a6 )
    LODWORD(v10) = 1;
  v9 = *(_QWORD *)(a2 + 88);
  v11 = *(_QWORD *)(a3 + 312);
  v7 = CLFS_LSN_NULL_EXT;
  v13 = CLFS_LSN_NULL_EXT;
  v14 = CLFS_LSN_NULL_EXT;
  v15 = 2;
  if ( a7 )
  {
    *(_QWORD *)(a3 + 240) = *a7;
    v7 = *a7;
  }
  v12 = v7;
  return TxfAddTxfDataAttributeInternal(a1, a2, a3, a4, &v9);
}
