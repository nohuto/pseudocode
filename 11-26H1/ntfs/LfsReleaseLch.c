/*
 * XREFs of LfsReleaseLch @ 0x140020150
 * Callers:
 *     LfsSetDefragLsn @ 0x14003082C (LfsSetDefragLsn.c)
 *     LfsVerifyLogFile @ 0x1400BCE8C (LfsVerifyLogFile.c)
 *     LfsReadRestartArea @ 0x14011764C (LfsReadRestartArea.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401715A0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsDeleteLogHandle @ 0x140178200 (LfsDeleteLogHandle.c)
 *     LfsQueryLastLsn @ 0x140182F60 (LfsQueryLastLsn.c)
 *     LfsReadLogRecord @ 0x1401B77FC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1401B79F0 (LfsReadNextLogRecord.c)
 *     LfsWrite @ 0x1401B8BC0 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1401BA498 (LfsWriteRestartArea.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     LfsResetUndoTotal @ 0x140203F20 (LfsResetUndoTotal.c)
 *     LfsQueryLogFileUsage @ 0x1402149C0 (LfsQueryLogFileUsage.c)
 *     LfsSetDurableLsn @ 0x140224DDC (LfsSetDurableLsn.c)
 *     LfsQueryLogFileInformation @ 0x140227EAC (LfsQueryLogFileInformation.c)
 *     LfsTerminateLogQuery @ 0x1402538CC (LfsTerminateLogQuery.c)
 *     LfsCloseLogFile @ 0x140259C7C (LfsCloseLogFile.c)
 *     LfsGetActiveLsnRange @ 0x14026AFC0 (LfsGetActiveLsnRange.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
