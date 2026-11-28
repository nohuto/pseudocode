/*
 * XREFs of TxfCurrentWritableVersion @ 0x140032E88
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1400FE2F4 (TxfFsctlCreateMiniversion.c)
 *     NtfsOpenNewAttr @ 0x140163120 (NtfsOpenNewAttr.c)
 *     TxfSavepointProcessing @ 0x14018DA10 (TxfSavepointProcessing.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1401BB724 (TxfFlushUndoPriorToDiskWrite.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 *     TxfSetupTransactionContextFromFcb @ 0x14025D6BC (TxfSetupTransactionContextFromFcb.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     TxfSetAttrSize @ 0x14028D4AC (TxfSetAttrSize.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentWritableVersion(__int64 a1, char a2, char a3)
{
  __int64 v6; // rbx

  if ( !a1 )
    return 0LL;
  if ( !a2 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL), 1u);
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
  {
    while ( *(_WORD *)(v6 + 304) )
    {
      if ( (*(_DWORD *)(v6 + 8) & 0x2000) != 0 )
      {
        v6 = *(_QWORD *)(v6 + 32);
        if ( v6 )
          continue;
      }
      if ( !v6 )
        goto LABEL_13;
      break;
    }
    if ( (*(_DWORD *)(v6 + 8) & 0x2001) != 0 )
    {
      v6 = 0LL;
    }
    else if ( a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
    }
  }
LABEL_13:
  if ( !a2 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL));
  return v6;
}
