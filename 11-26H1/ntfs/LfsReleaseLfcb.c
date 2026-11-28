/*
 * XREFs of LfsReleaseLfcb @ 0x140023484
 * Callers:
 *     LfsFlushLfcb @ 0x140021760 (LfsFlushLfcb.c)
 *     LfsVerifyLogFile @ 0x1400BCE8C (LfsVerifyLogFile.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401715A0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsReadNextLogRecord @ 0x1401B79F0 (LfsReadNextLogRecord.c)
 *     LfsAllocateSpanningBuffer @ 0x1401B8814 (LfsAllocateSpanningBuffer.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1401B9090 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     LfsOpenLogFile @ 0x14025F858 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x14025FB8C (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
