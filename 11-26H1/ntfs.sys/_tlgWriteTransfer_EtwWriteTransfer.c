/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer
 * Callers:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@35735735735735735735735745@Z
 *     EdpEnforcementLog_FileAccessDenied
 *     EdpEnforcementLog_FileRequiresEncryption
 *     EEL_DplStateChange_WriteEvent
 *     EEL_EtwEventHandler
 *     EEL_LogInternalError
 *     EEL_PolicyUpdate_WriteEvent
 *     EfsGetEfsStreamInfo
 *     EfsGetFileAndStreamTransition
 *     EfsOpenFile
 *     EfspCanOffloadCrypto
 *     EfspClipSpDecryptFek
 *     EfspFileRequiresEncryption
 *     EfspIsCryptoOffloadTurnedOffByOverride
 *     EfspPostCreate
 *     EfspTraceLogAssert
 *     MicrosoftTelemetryAssertTriggeredWorker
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
 *     NtfsTelemetryVolumeInfo
 *     NtfsTelemetryVolumeInfoCritical
 *     NtfsTelemetryVolumeSizeChange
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
  UserData->Ptr = *(_QWORD *)(a1 + 8);
  UserData->Size = **(unsigned __int16 **)(a1 + 8);
  UserData[1].Ptr = (ULONGLONG)v7;
  UserData->Reserved = 2;
  UserData[1].Size = *v7;
  UserData[1].Reserved = 1;
  return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}
