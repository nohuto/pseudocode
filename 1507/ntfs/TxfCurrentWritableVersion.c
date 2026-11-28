/*
 * XREFs of TxfCurrentWritableVersion @ 0x1C0040788
 * Callers:
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0041250 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00436D4 (TxfFsctlCreateMiniversion.c)
 *     NtfsRemoveDataAttributes @ 0x1C009B8A4 (NtfsRemoveDataAttributes.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsOpenNewAttr @ 0x1C00DEDD8 (NtfsOpenNewAttr.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsCompleteMdl @ 0x1C0165F14 (NtfsCompleteMdl.c)
 *     TxfCreateBackupAttr @ 0x1C01ACB40 (TxfCreateBackupAttr.c)
 *     TxfNewFileCreate @ 0x1C01B206C (TxfNewFileCreate.c)
 *     TxfSavepointProcessing @ 0x1C01B4B90 (TxfSavepointProcessing.c)
 *     TxfSetAttrSize @ 0x1C01B508C (TxfSetAttrSize.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01C3E2C (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C01D60DC (TxfSetupTransactionContextFromFcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentWritableVersion(__int64 a1, char a2, char a3)
{
  __int64 v7; // rbx

  if ( !a1 )
    return 0LL;
  if ( !a2 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL), 1u);
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 )
  {
    do
    {
      if ( !*(_WORD *)(v7 + 304) )
        break;
      if ( (*(_DWORD *)(v7 + 8) & 0x2000) == 0 )
        break;
      v7 = *(_QWORD *)(v7 + 32);
    }
    while ( v7 );
    if ( v7 )
    {
      if ( (*(_DWORD *)(v7 + 8) & 0x2001) != 0 )
        v7 = 0LL;
      if ( v7 && a3 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
    }
  }
  if ( !a2 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL));
  return v7;
}
