/*
 * XREFs of _TlgWrite @ 0x1C001AEA4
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

TLG_STATUS __stdcall TlgWrite(
        TraceLoggingHProvider hProvider,
        const void *pEventMetadata,
        LPCGUID pActivityId,
        LPCGUID pRelatedActivityId,
        UINT32 cData,
        EVENT_DATA_DESCRIPTOR *pData)
{
  int v7; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = ((_DWORD)pEventMetadata - (unsigned int)&TraceLoggingMetadata) | (*(unsigned __int8 *)pEventMetadata << 24);
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)((char *)pEventMetadata + 1);
  EventDescriptor.Keyword = *(_QWORD *)((char *)pEventMetadata + 3);
  *(_QWORD *)pData = *((_QWORD *)hProvider + 1);
  v7 = **((unsigned __int16 **)hProvider + 1);
  *((_QWORD *)pData + 2) = (char *)pEventMetadata + 11;
  *((_DWORD *)pData + 2) = v7;
  *((_DWORD *)pData + 3) = 2;
  *((_DWORD *)pData + 6) = *(unsigned __int16 *)((char *)pEventMetadata + 11);
  *((_DWORD *)pData + 7) = 1;
  return EtwWriteTransfer(*((_QWORD *)hProvider + 4), &EventDescriptor, 0LL, 0LL, cData, pData);
}
