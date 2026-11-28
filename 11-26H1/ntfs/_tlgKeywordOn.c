/*
 * XREFs of _tlgKeywordOn @ 0x14003593C
 * Callers:
 *     EfspCanOffloadCrypto @ 0x140033570 (EfspCanOffloadCrypto.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14003B6E4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1400519D0 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     NtfsTelemetryTxf @ 0x1400BC0F8 (NtfsTelemetryTxf.c)
 *     NtfsTelemetryQueryVolumeNumaInfo @ 0x1400BC728 (NtfsTelemetryQueryVolumeNumaInfo.c)
 *     NtfsIoPerfWriteSummaryToLocalTracing @ 0x1400F4464 (NtfsIoPerfWriteSummaryToLocalTracing.c)
 *     NtfsTelemetryCompactFrs @ 0x1400F4F78 (NtfsTelemetryCompactFrs.c)
 *     NtfsTelemetryCorruption @ 0x1400F5308 (NtfsTelemetryCorruption.c)
 *     NtfsTelemetryDeleteReparse @ 0x1400F5978 (NtfsTelemetryDeleteReparse.c)
 *     NtfsTelemetryDirChangeNotifyResultFiltered @ 0x1400F5CC8 (NtfsTelemetryDirChangeNotifyResultFiltered.c)
 *     NtfsTelemetryDismountEnd @ 0x1400F5F60 (NtfsTelemetryDismountEnd.c)
 *     NtfsTelemetryFailedEncryption @ 0x1400F60AC (NtfsTelemetryFailedEncryption.c)
 *     NtfsTelemetryFailedLogOnMount @ 0x1400F640C (NtfsTelemetryFailedLogOnMount.c)
 *     NtfsTelemetryFailedMount @ 0x1400F675C (NtfsTelemetryFailedMount.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1400F6C84 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryHardLinkWithNoAccessFailed @ 0x1400F7B30 (NtfsTelemetryHardLinkWithNoAccessFailed.c)
 *     NtfsTelemetryIoPerformanceDisabled @ 0x1400F7DC8 (NtfsTelemetryIoPerformanceDisabled.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1400F7EC8 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1400F8B6C (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x1400F920C (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsTelemetryUsnCreate @ 0x1400F9480 (NtfsTelemetryUsnCreate.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1400F98FC (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1400F9D00 (NtfsTelemetryUsnEnableRanges.c)
 *     NtfsTelemetryVolumeInfoCritical @ 0x1400FA270 (NtfsTelemetryVolumeInfoCritical.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1400FA8D8 (NtfsTelemetryVolumeSizeChange.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x14011E734 (EdpEnforcementLog_FileAccessDenied.c)
 *     NtfsTelemetryHardLink @ 0x1401B0654 (NtfsTelemetryHardLink.c)
 *     NtfsCheckpointAllVolumes @ 0x1401BD440 (NtfsCheckpointAllVolumes.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1401F031C (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspPostCreate @ 0x1401F0CFC (EfspPostCreate.c)
 *     EfsOpenFile @ 0x1401F1310 (EfsOpenFile.c)
 *     NtfsTelemetryCreateFile @ 0x140200850 (NtfsTelemetryCreateFile.c)
 *     EfspFileRequiresEncryption @ 0x14020CAD0 (EfspFileRequiresEncryption.c)
 *     NtfsTelemetryCompression @ 0x14021A720 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryEA @ 0x1402232E0 (NtfsTelemetryEA.c)
 *     LookUpTableFlushComplete @ 0x14024F30C (LookUpTableFlushComplete.c)
 *     NtfsTelemetryPeriodicVolume @ 0x14024F4D8 (NtfsTelemetryPeriodicVolume.c)
 *     EfspClipSpDecryptFek @ 0x140252BEC (EfspClipSpDecryptFek.c)
 *     NtfsTelemetryQueryFileLayout @ 0x14025AEAC (NtfsTelemetryQueryFileLayout.c)
 *     EfsGenerateKeyClient @ 0x14025E430 (EfsGenerateKeyClient.c)
 *     EfsDecryptFekClient @ 0x14025E73C (EfsDecryptFekClient.c)
 *     NtfsTelemetryDismountBegin @ 0x14026BE3C (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryPinFile @ 0x14026C3C4 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryBadReparse @ 0x14026D71C (NtfsTelemetryBadReparse.c)
 *     NtfsTelemetryMount @ 0x14026DB38 (NtfsTelemetryMount.c)
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}
