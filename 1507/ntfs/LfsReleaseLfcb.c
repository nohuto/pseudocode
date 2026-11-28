/*
 * XREFs of LfsReleaseLfcb @ 0x1C0011BEC
 * Callers:
 *     LfsFlushLfcb @ 0x1C001093C (LfsFlushLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0011C1C (LfsFlushLfcbPriv.c)
 *     LfsAllocateSpanningBuffer @ 0x1C0092244 (LfsAllocateSpanningBuffer.c)
 *     LfsReadNextLogRecord @ 0x1C0092BA8 (LfsReadNextLogRecord.c)
 *     LfsFlushToLsnPriv @ 0x1C00F2FA0 (LfsFlushToLsnPriv.c)
 *     LfsOpenLogFile @ 0x1C0120380 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x1C01206FC (LfsRestartLogFile.c)
 *     LfsCloseLogFile @ 0x1C01E4B34 (LfsCloseLogFile.c)
 *     LfsVerifyLogFile @ 0x1C01E4FC0 (LfsVerifyLogFile.c)
 * Callees:
 *     <none>
 */

void __fastcall LfsReleaseLfcb(__int64 a1)
{
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
}
