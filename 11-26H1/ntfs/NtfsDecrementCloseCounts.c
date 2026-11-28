/*
 * XREFs of NtfsDecrementCloseCounts @ 0x14001E280
 * Callers:
 *     NtfsClearDesiredStorageClass @ 0x1400B86D8 (NtfsClearDesiredStorageClass.c)
 *     TxfCloseInternalTxfDirectory @ 0x1400BC390 (TxfCloseInternalTxfDirectory.c)
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1400FE9E8 (TxfFsctlCreateSecondaryRm.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     EfsResetStreamTransition @ 0x140118EF0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1401194C0 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x14011A658 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x14011A718 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x14011A888 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x14011B054 (EfsModifyEfsState.c)
 *     NtfsBackoutFailedOpensPriv @ 0x140165FB0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFsdClose @ 0x140166EA0 (NtfsFsdClose.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     TxfInitializeRootDirScb @ 0x1401723E0 (TxfInitializeRootDirScb.c)
 *     NtOfsCloseAttributeSafe @ 0x14017861C (NtOfsCloseAttributeSafe.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtOfsCloseIndexSafe @ 0x1401798B8 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x140179B8C (NtfsCloseCorruptLog.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1401E9CFC (TxfDeleteIsoNamesForTransaction.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 *     NtfsSetDesiredStorageClass @ 0x1401F48AC (NtfsSetDesiredStorageClass.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x14021C1D8 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     TxfShutdownVolume @ 0x140220150 (TxfShutdownVolume.c)
 *     NtfsInitializeCorruptLog @ 0x1402436B0 (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x140244A7C (NtfsCreateCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeQuotaIndex @ 0x1402915D0 (NtfsInitializeQuotaIndex.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsDecrementFcbCloseCount @ 0x140178540 (NtfsDecrementFcbCloseCount.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 */

_QWORD *__fastcall NtfsDecrementCloseCounts(int a1, __int64 a2, __int64 a3, char a4, char a5, char a6, char *a7)
{
  char *v7; // r14
  __int64 v8; // rbp
  volatile signed __int32 *v9; // rbx
  _QWORD *result; // rax
  char v14; // [rsp+78h] [rbp+20h] BYREF

  v7 = &v14;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = *(volatile signed __int32 **)(a2 + 192);
  if ( a7 )
    v7 = a7;
  v14 = 0;
  *v7 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 4) != 0 )
    _InterlockedDecrement(v9 + 70);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 212));
  result = (_QWORD *)NtfsDecrementFcbCloseCount(v8);
  _InterlockedDecrement(v9 + 65);
  if ( a4 )
    _InterlockedDecrement(v9 + 67);
  if ( a5 )
    _InterlockedDecrement(v9 + 66);
  if ( !a6 )
  {
    if ( !*(_DWORD *)(a2 + 212) )
      return (_QWORD *)NtfsTeardownStructures(a1, a2, (__int64)v7);
    if ( !*(_DWORD *)(a2 + 208) )
    {
      if ( *(_QWORD *)(a2 + 280) )
      {
        if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 )
        {
          if ( *(_WORD *)a2 == 1797 )
            return (_QWORD *)NtfsTeardownStructures(a1, a2, (__int64)v7);
          if ( *(_WORD *)a2 == 1798 )
            return (_QWORD *)NtfsTeardownStructures(a1, a2, (__int64)v7);
          result = (_QWORD *)(a2 + 640);
          if ( (_QWORD *)*result == result )
            return (_QWORD *)NtfsTeardownStructures(a1, a2, (__int64)v7);
        }
      }
    }
  }
  return result;
}
