/*
 * XREFs of LfsReleaseLch @ 0x1C001B2D8
 * Callers:
 *     LfsSetDefragLsn @ 0x1C0001018 (LfsSetDefragLsn.c)
 *     LfsFlushDiskCache @ 0x1C001B3E4 (LfsFlushDiskCache.c)
 *     LfsTerminateLogQuery @ 0x1C00924A4 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C00925A4 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0092BA8 (LfsReadNextLogRecord.c)
 *     LfsWrite @ 0x1C00C0530 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00E3344 (LfsQueryLastLsn.c)
 *     LfsSetDurableLsn @ 0x1C00F2AAC (LfsSetDurableLsn.c)
 *     LfsQueryLogFileInformation @ 0x1C00F2BC0 (LfsQueryLogFileInformation.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00F2D2C (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsFlushToLsn @ 0x1C00F2E20 (LfsFlushToLsn.c)
 *     LfsQueryLogFileUsage @ 0x1C00F31A4 (LfsQueryLogFileUsage.c)
 *     LfsWriteRestartArea @ 0x1C00F4C1C (LfsWriteRestartArea.c)
 *     LfsResetUndoTotal @ 0x1C00FA7F4 (LfsResetUndoTotal.c)
 *     LfsReadRestartArea @ 0x1C012204C (LfsReadRestartArea.c)
 *     LfsGetActiveLsnRange @ 0x1C01E4774 (LfsGetActiveLsnRange.c)
 *     LfsCloseLogFile @ 0x1C01E4B34 (LfsCloseLogFile.c)
 *     LfsDeleteLogHandle @ 0x1C01E4F30 (LfsDeleteLogHandle.c)
 *     LfsVerifyLogFile @ 0x1C01E4FC0 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLch(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
}
