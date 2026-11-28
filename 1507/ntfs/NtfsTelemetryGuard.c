/*
 * XREFs of NtfsTelemetryGuard @ 0x1C0015154
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsQueryFileLayout @ 0x1C008CDA8 (NtfsQueryFileLayout.c)
 *     NtfsCommonSetEa @ 0x1C0099950 (NtfsCommonSetEa.c)
 *     NtfsCheckpointAllVolumes @ 0x1C009C640 (NtfsCheckpointAllVolumes.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsCommonQueryEa @ 0x1C00E42CC (NtfsCommonQueryEa.c)
 *     NtfsSetCompression @ 0x1C00E7D20 (NtfsSetCompression.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00EABF0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsCommonPnp @ 0x1C0125D20 (NtfsCommonPnp.c)
 *     NtfsMarkHandle @ 0x1C0126518 (NtfsMarkHandle.c)
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsCorruptionWorker @ 0x1C016D1F0 (NtfsCorruptionWorker.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryGuard(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 HighLimit; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int64 LowLimit; // [rsp+40h] [rbp+18h] BYREF

  v1 = a1;
  if ( dword_1C0070050 > 5u )
  {
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit >= v1 )
      return 1;
    _InterlockedIncrement(&TelemetryData);
  }
  return 0;
}
