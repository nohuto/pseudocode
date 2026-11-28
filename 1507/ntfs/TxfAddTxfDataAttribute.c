/*
 * XREFs of TxfAddTxfDataAttribute @ 0x1C01BDE14
 * Callers:
 *     TxfResetRm @ 0x1C00451A0 (TxfResetRm.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 *     TxfCreateBackupFileInternal @ 0x1C01AD4AC (TxfCreateBackupFileInternal.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01B9968 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01BD900 (TxfFsctlWriteBackupInformation.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01BE5A4 (TxfAddTxfFileIdInternal.c)
 *     TxfUndoAddTxfFileId @ 0x1C01BFB94 (TxfUndoAddTxfFileId.c)
 *     TxfIoCreateFile @ 0x1C01C4CD4 (TxfIoCreateFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01BDED4 (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfAddTxfDataAttribute(int a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6, __int64 *a7)
{
  __int64 v10; // rax
  __int64 v12[7]; // [rsp+30h] [rbp-48h] BYREF

  memset(v12, 0, sizeof(v12));
  if ( a6 || a5 )
    LODWORD(v12[1]) |= 1u;
  v12[0] = *(_QWORD *)(a2 + 88);
  v12[2] = *(_QWORD *)(a3 + 288);
  v10 = CLFS_LSN_NULL_EXT;
  v12[4] = CLFS_LSN_NULL_EXT;
  v12[5] = CLFS_LSN_NULL_EXT;
  LODWORD(v12[6]) = 2;
  if ( a7 )
  {
    *(_QWORD *)(a3 + 216) = *a7;
    v10 = *a7;
  }
  v12[3] = v10;
  return TxfAddTxfDataAttributeInternal(a1, (__int64)v12);
}
