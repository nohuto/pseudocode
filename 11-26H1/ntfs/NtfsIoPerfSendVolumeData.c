/*
 * XREFs of NtfsIoPerfSendVolumeData @ 0x1401C2330
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1401C1FF0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     NtfsIoPerfWriteSummaryToLocalTracing @ 0x1400F4464 (NtfsIoPerfWriteSummaryToLocalTracing.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1400F8B6C (NtfsTelemetrySendVolumePerfData.c)
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1401C4270 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 *     IoPerfSummarizeEntityData @ 0x1401C554C (IoPerfSummarizeEntityData.c)
 */

void __fastcall NtfsIoPerfSendVolumeData(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a2 + 10496) && IoPerfSummaryContext )
  {
    IoPerfSummarizeEntityData();
    if ( byte_140098B58 )
      NtfsTelemetrySendVolumePerfData(a1, a2);
    if ( byte_140098B98 )
      NtfsIoPerfWriteIoSummaryToEventLog(a1, a2);
    if ( byte_140098BD8 )
      NtfsIoPerfWriteSummaryToLocalTracing(a1, a2);
  }
}
