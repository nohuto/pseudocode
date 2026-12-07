/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     EdpEnforcementLog_FileAccessDenied
 *     EfsDecryptFekClient
 *     EfsGenerateKeyClient
 *     EfsOpenFile
 *     EfspCanOffloadCrypto
 *     EfspClipSpDecryptFek
 *     EfspFileRequiresEncryption
 *     EfspIsCryptoOffloadTurnedOffByOverride
 *     EfspPostCreate
 *     LookUpTableFlushComplete
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     NtfsCheckpointAllVolumes
 *     NtfsIoPerfWriteSummaryToLocalTracing
 *     NtfsTelemetryBadReparse
 *     NtfsTelemetryCompactFrs
 *     NtfsTelemetryCompression
 *     NtfsTelemetryCorruption
 *     NtfsTelemetryCreateFile
 *     NtfsTelemetryDeleteReparse
 *     NtfsTelemetryDirChangeNotifyResultFiltered
 *     NtfsTelemetryDismountBegin
 *     NtfsTelemetryDismountEnd
 *     NtfsTelemetryEA
 *     NtfsTelemetryFailedEncryption
 *     NtfsTelemetryFailedLogOnMount
 *     NtfsTelemetryFailedMount
 *     NtfsTelemetryFileLevelTrim
 *     NtfsTelemetryHardLink
 *     NtfsTelemetryHardLinkWithNoAccessFailed
 *     NtfsTelemetryIoPerformanceDisabled
 *     NtfsTelemetryMount
 *     NtfsTelemetryPageFileEndOfFileSize
 *     NtfsTelemetryPeriodicDeleteFileSummary
 *     NtfsTelemetryPeriodicVolume
 *     NtfsTelemetryPinFile
 *     NtfsTelemetryQueryFileLayout
 *     NtfsTelemetryQueryVolumeNumaInfo
 *     NtfsTelemetrySendVolumePerfData
 *     NtfsTelemetrySurpriseRemoveEvent
 *     NtfsTelemetryTxf
 *     NtfsTelemetryUsnCreate
 *     NtfsTelemetryUsnDeleteWorkerCompleted
 *     NtfsTelemetryUsnEnableRanges
 *     NtfsTelemetryVolumeInfoCritical
 *     NtfsTelemetryVolumeSizeChange
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
  {
    return 1;
  }
  return v2;
}
