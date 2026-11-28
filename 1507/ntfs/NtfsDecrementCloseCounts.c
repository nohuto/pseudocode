/*
 * XREFs of NtfsDecrementCloseCounts @ 0x1C000D540
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0011E80 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsRepairObjectId @ 0x1C003AD80 (NtfsRepairObjectId.c)
 *     TxfResetRm @ 0x1C00451A0 (TxfResetRm.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     NtfsFsdClose @ 0x1C00C9DF0 (NtfsFsdClose.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00DBCD0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01070D4 (NtfsInitializeQuotaIndex.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsInitializeCorruptLog @ 0x1C010DAD8 (NtfsInitializeCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E804 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C010F6D0 (NtfsCreateCorruptLog.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C0112060 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0115854 (TxfInitializeRootDirScb.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 *     TxfShutdownRm @ 0x1C01B605C (TxfShutdownRm.c)
 *     TxfShutdownVolume @ 0x1C01B7110 (TxfShutdownVolume.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01B9968 (TxfFsctlCreateSecondaryRm.c)
 *     TxfDeleteIsoNamesForTransaction @ 0x1C01C0758 (TxfDeleteIsoNamesForTransaction.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C01E0164 (TxfCloseInternalTxfDirectory.c)
 *     NtOfsCloseAttribute @ 0x1C01E1024 (NtOfsCloseAttribute.c)
 *     NtOfsCloseAttributeSafe @ 0x1C01E130C (NtOfsCloseAttributeSafe.c)
 *     NtOfsCloseIndexSafe @ 0x1C01E1338 (NtOfsCloseIndexSafe.c)
 *     NtfsCloseCorruptLog @ 0x1C01E1398 (NtfsCloseCorruptLog.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 *     EfsDeleteEfsData @ 0x1C01E8000 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C01E80E4 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C01E8230 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C01E8678 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C01E887C (EfsReadEfsData.c)
 *     SetEfsData @ 0x1C01E9A18 (SetEfsData.c)
 * Callees:
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 */

__int64 __fastcall NtfsDecrementCloseCounts(int a1, __int64 a2, int a3, char a4, char a5, char a6, char *a7)
{
  char *v7; // rbx
  __int64 v8; // r11
  volatile signed __int32 *v9; // r10
  __int64 result; // rax
  char v11; // [rsp+58h] [rbp+20h] BYREF

  v7 = a7;
  v8 = *(_QWORD *)(a2 + 168);
  v9 = *(volatile signed __int32 **)(a2 + 176);
  if ( !a7 )
    v7 = &v11;
  *v7 = 0;
  result = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(result + 4) & 4) != 0 )
    _InterlockedDecrement(v9 + 65);
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 196));
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 24));
  _InterlockedDecrement(v9 + 61);
  if ( a4 )
    _InterlockedDecrement(v9 + 63);
  if ( a5 )
    _InterlockedDecrement(v9 + 62);
  if ( !a6 )
  {
    if ( !*(_DWORD *)(a2 + 196) )
      return NtfsTeardownStructures(a1, a2, a3, 0, (__int64)v7);
    if ( !*(_DWORD *)(a2 + 192) )
    {
      if ( *(_QWORD *)(a2 + 264) )
      {
        if ( (*(_DWORD *)(v8 + 4) & 0x20100) == 0 )
        {
          if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u )
            return NtfsTeardownStructures(a1, a2, a3, 0, (__int64)v7);
          result = a2 + 600;
          if ( *(_QWORD *)result == result )
            return NtfsTeardownStructures(a1, a2, a3, 0, (__int64)v7);
        }
      }
    }
  }
  return result;
}
