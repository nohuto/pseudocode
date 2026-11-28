/*
 * XREFs of _TlgKeywordOn @ 0x1C001AF44
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C004B658 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C008E0E8 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsTelemetryEA @ 0x1C00E51B8 (NtfsTelemetryEA.c)
 *     NtfsTelemetryCompression @ 0x1C00E8F88 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryHardLink @ 0x1C00E9754 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryPeriodicVolume @ 0x1C00E9920 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C00EB298 (NtfsTelemetrySendVolumePerfData.c)
 *     EfspFileRequiresEncryption @ 0x1C00FA6C8 (EfspFileRequiresEncryption.c)
 *     NtfsTelemetryNamedStreams @ 0x1C01047AC (NtfsTelemetryNamedStreams.c)
 *     NtfsTelemetryDelayedBootEvents @ 0x1C01049A0 (NtfsTelemetryDelayedBootEvents.c)
 *     NtfsTelemetryMount @ 0x1C0108990 (NtfsTelemetryMount.c)
 *     NtfsTelemetryUsnDelete @ 0x1C012DAC8 (NtfsTelemetryUsnDelete.c)
 *     NtfsTelemetryLogFileFull @ 0x1C012E88C (NtfsTelemetryLogFileFull.c)
 *     NtfsTelemetryCompactFrs @ 0x1C01A8838 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1C01A89A0 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDismountBegin @ 0x1C01A8CB8 (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryDismountEnd @ 0x1C01A8D94 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryPinFile @ 0x1C01A8E88 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1C01A8F64 (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryTxf @ 0x1C01A900C (NtfsTelemetryTxf.c)
 *     NtfsTelemetryUsnCreate @ 0x1C01A90E0 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01A9320 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C01A94F4 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryUsnEnableRangesFailed @ 0x1C01A981C (NtfsTelemetryUsnEnableRangesFailed.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  return (keyword & *((_QWORD *)hProvider + 2)) != 0
      && (keyword & *((_QWORD *)hProvider + 3)) == *((_QWORD *)hProvider + 3);
}
