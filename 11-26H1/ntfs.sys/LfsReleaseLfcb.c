/*
 * XREFs of LfsReleaseLfcb
 * Callers:
 *     LfsAllocateSpanningBuffer
 *     LfsFlushLfcb
 *     LfsFlushToLsn
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     LfsOpenLogFile
 *     LfsReadNextLogRecord
 *     LfsRestartLogFile
 *     LfsVerifyLogFile
 *     LfsWriteLogRecordIntoLogPage
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
  }
}
