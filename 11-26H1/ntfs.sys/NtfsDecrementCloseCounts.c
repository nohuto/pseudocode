/*
 * XREFs of NtfsDecrementCloseCounts
 * Callers:
 *     EfsDeleteEfsData
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsReadEfsData
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     NtfsBackoutFailedOpensPriv
 *     NtfsClearDesiredStorageClass
 *     NtfsCloseCorruptLog
 *     NtfsCommonClose
 *     NtfsCreateCorruptLog
 *     NtfsFsdClose
 *     NtfsInitializeCorruptLog
 *     NtfsInitializeQuotaIndex
 *     NtfsInitializeRepairLog
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMountVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsRepairObjectId
 *     NtfsSetDesiredStorageClass
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     NtOfsCloseAttributeSafe
 *     NtOfsCloseIndexSafe
 *     NtOfsCreateAttributeEx
 *     SetEfsData
 *     TxfCloseInternalTxfDirectory
 *     TxfDeleteIsoNamesForTransaction
 *     TxfFsctlCreateSecondaryRm
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfRedoRenameStream
 *     TxfResetRm
 *     TxfShutdownRm
 *     TxfShutdownVolume
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsDecrementFcbCloseCount
 *     NtfsTeardownStructures
 */

void __fastcall NtfsDecrementCloseCounts(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, char a6, char *a7)
{
  char *v7; // r14
  __int64 v8; // rbp
  volatile signed __int32 *v9; // rbx
  char v14; // [rsp+78h] [rbp+20h] BYREF

  v7 = &v14;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(volatile signed __int32 **)(a2 + 192);
  if ( a7 )
  {
    v7 = a7;
  }
  v14 = 0;
  *v7 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 4) != 0 )
  {
    _InterlockedDecrement(v9 + 70);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 212));
  NtfsDecrementFcbCloseCount(v8);
  _InterlockedDecrement(v9 + 65);
  if ( a4 )
  {
    _InterlockedDecrement(v9 + 67);
  }
  if ( a5 )
  {
    _InterlockedDecrement(v9 + 66);
  }
  if ( !a6
    && (!*(_DWORD *)(a2 + 212)
     || !*(_DWORD *)(a2 + 208)
     && *(_QWORD *)(a2 + 280)
     && (*(_DWORD *)(v8 + 4) & 0x20100) == 0
     && (*(_WORD *)a2 == 1797 || *(_WORD *)a2 == 1798 || *(_QWORD *)(a2 + 640) == a2 + 640)) )
  {
    NtfsTeardownStructures(a1, a2, a3, 0, v7);
  }
}
