/*
 * XREFs of NtfsTelemetryGuard
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCommonCreate
 *     NtfsCommonQueryEa
 *     NtfsCommonSetEa
 *     NtfsConsolidateAllFileRecords
 *     NtfsCorruptionWorker
 *     NtfsDefineStorageReserve
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDismountVolume
 *     NtfsGetReparsePointValue
 *     NtfsManageBypassIo
 *     NtfsMarkHandle
 *     NtfsMountVolume
 *     NtfsNotifyAccessCheck
 *     NtfsPerformSurpriseRemoval
 *     NtfsQueryFileLayout
 *     NtfsQueryStorageReserve
 *     NtfsRepairStorageReserve
 *     NtfsSetCompression
 *     NtfsSetEncryption
 *     NtfsSetLinkInfo
 *     NtfsSetupUsnJournal
 *     NtfsUsnTrackModifiedRanges
 * Callees:
 *     <none>
 */

char __fastcall NtfsTelemetryGuard(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 HighLimit[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 LowLimit; // [rsp+48h] [rbp+10h] BYREF

  v1 = a1;
  if ( (unsigned int)dword_1400961B8 <= 5 )
  {
    ++TelemetryGlobalData;
    return 0;
  }
  else
  {
    HighLimit[0] = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, HighLimit);
    if ( (unsigned __int64)HighLimit - LowLimit < v1 )
    {
      ++dword_140099404;
      return 0;
    }
    else
    {
      return 1;
    }
  }
}
