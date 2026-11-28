/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C
 * Callers:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@35735735735735735735735745@Z @ 0x140001040 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U-$_tlgWr.c)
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
 *     EEL_DplStateChange_WriteEvent @ 0x14011E498 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x14011E560 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x14011E5F8 (EEL_PolicyUpdate_WriteEvent.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x14011E734 (EdpEnforcementLog_FileAccessDenied.c)
 *     EdpEnforcementLog_FileRequiresEncryption @ 0x14011EDF0 (EdpEnforcementLog_FileRequiresEncryption.c)
 *     NtfsTelemetryHardLink @ 0x1401B0654 (NtfsTelemetryHardLink.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1401F031C (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspPostCreate @ 0x1401F0CFC (EfspPostCreate.c)
 *     EfsOpenFile @ 0x1401F1310 (EfsOpenFile.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1401F22D0 (EfsGetFileAndStreamTransition.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     NtfsTelemetryCreateFile @ 0x140200850 (NtfsTelemetryCreateFile.c)
 *     EfspFileRequiresEncryption @ 0x14020CAD0 (EfspFileRequiresEncryption.c)
 *     NtfsTelemetryCompression @ 0x14021A720 (NtfsTelemetryCompression.c)
 *     NtfsTelemetryEA @ 0x1402232E0 (NtfsTelemetryEA.c)
 *     NtfsTelemetryVolumeInfo @ 0x14023A4AC (NtfsTelemetryVolumeInfo.c)
 *     NtfsTelemetryPeriodicVolume @ 0x14024F4D8 (NtfsTelemetryPeriodicVolume.c)
 *     EfspClipSpDecryptFek @ 0x140252BEC (EfspClipSpDecryptFek.c)
 *     NtfsTelemetryQueryFileLayout @ 0x14025AEAC (NtfsTelemetryQueryFileLayout.c)
 *     EEL_EtwEventHandler @ 0x14025AFF0 (EEL_EtwEventHandler.c)
 *     NtfsTelemetryDismountBegin @ 0x14026BE3C (NtfsTelemetryDismountBegin.c)
 *     NtfsTelemetryPinFile @ 0x14026C3C4 (NtfsTelemetryPinFile.c)
 *     NtfsTelemetryBadReparse @ 0x14026D71C (NtfsTelemetryBadReparse.c)
 *     NtfsTelemetryMount @ 0x14026DB38 (NtfsTelemetryMount.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  ULONGLONG v6; // rax
  unsigned __int16 *v7; // rdx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_QWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = 2;
  *((_DWORD *)UserData + 6) = *v7;
  *((_DWORD *)UserData + 7) = 1;
  return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}
