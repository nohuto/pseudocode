/*
 * XREFs of NtfsCheckpointForLogFileFull @ 0x14014BBA0
 * Callers:
 *     NtfsFsdWrite @ 0x140017F10 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140018A80 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E17F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1400FAD3C (TxfAsynchronousRmShutdown.c)
 *     TxfCreateNewRMGuid @ 0x1400FDF80 (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x1400FF990 (TxfFsctlModifyRm.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x140127E90 (NtfsFsdSetInformation.c)
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x140166EA0 (NtfsFsdClose.c)
 *     NtfsFsdDirectoryControl @ 0x14019F840 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsFsdCleanup @ 0x1401C79C0 (NtfsFsdCleanup.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     NtfsFsdFileSystemControl @ 0x1401D9FC0 (NtfsFsdFileSystemControl.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x14020A5E8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsFsdFlushBuffers @ 0x1402146A0 (NtfsFsdFlushBuffers.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1402155B0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdDeviceControl @ 0x14021D200 (NtfsFsdDeviceControl.c)
 *     TxfShutdownVolumeNoRaise @ 0x14021FF58 (TxfShutdownVolumeNoRaise.c)
 *     NtfsFsdLockControl @ 0x140226FE0 (NtfsFsdLockControl.c)
 *     TxfThawRmForSnapshot @ 0x14023CAF0 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 *     NtfsFsdPnp @ 0x140248FA0 (NtfsFsdPnp.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x14025C658 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140263060 (NtfsEdpKeysStateWnfCallback.c)
 *     NtfsSpecialDispatch @ 0x140266A20 (NtfsSpecialDispatch.c)
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 *     NtfsCreateUsnJournal @ 0x1402805BC (NtfsCreateUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 */

NTSTATUS __fastcall NtfsCheckpointForLogFileFull(__int64 a1)
{
  NTSTATUS result; // eax
  __int64 v3; // rdx
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+38h] [rbp-30h]
  __int64 v6; // [rsp+48h] [rbp-20h]
  __int64 v7; // [rsp+50h] [rbp-18h]

  v5 = 0LL;
  v4 = a1;
  v6 = 0LL;
  v7 = 0LL;
  result = KeExpandKernelStackAndCalloutEx(
             NtfsCheckpointForLogFileFullCallout,
             &v4,
             0x3000uLL,
             0,
             (PVOID)NtfsReserveStackLogFileFull);
  if ( (int)v7 < 0 )
  {
    v3 = (unsigned int)v7;
    if ( NtfsStatusDebugFlags
      && (((_DWORD)v7 - 294) & 0xFFFFFFFA) != 0
      && (unsigned int)v7 < 0xFFFFFFED
      && (_DWORD)v7 != -1073741608
      && (_DWORD)v7 != -1073741802
      && (_DWORD)v7 != -1073741807
      && (unsigned int)(v7 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v7, 0x160F3Au);
      v3 = (unsigned int)v7;
    }
    NtfsRaiseStatusInternal(a1, v3, 0LL, 0LL, 1445690LL);
  }
  return result;
}
