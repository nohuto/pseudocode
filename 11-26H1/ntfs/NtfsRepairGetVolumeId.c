/*
 * XREFs of NtfsRepairGetVolumeId @ 0x1401C08D8
 * Callers:
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsOnDiskFullWorker @ 0x1400BDC60 (NtfsOnDiskFullWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1400C32E8 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsLockSystemFilePages @ 0x1400C4AD8 (NtfsLockSystemFilePages.c)
 *     NtfsLogTornWriteWorker @ 0x1400CFAB0 (NtfsLogTornWriteWorker.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1400D245C (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsFsLimitationWorker @ 0x1400E08B0 (NtfsFsLimitationWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1400E48AC (NtfsPerformSurpriseRemoval.c)
 *     NtfsSendSdsCompactionEvent @ 0x1400E9E90 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1400F1B28 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsIoPerfWriteSummaryToLocalTracing @ 0x1400F4464 (NtfsIoPerfWriteSummaryToLocalTracing.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1400F6C84 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryPeriodicDeleteFileSummary @ 0x1400F7EC8 (NtfsTelemetryPeriodicDeleteFileSummary.c)
 *     NtfsDiskSpaceUsageWorker @ 0x140115A40 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsUnlockSystemFilePages @ 0x14017AF30 (NtfsUnlockSystemFilePages.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x140239BD0 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsTelemetryPeriodicVolume @ 0x14024F4D8 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryPeriodicIoFailureSummary @ 0x14025A998 (NtfsTelemetryPeriodicIoFailureSummary.c)
 *     NtfsSendVolumeCorruptionActionEvent @ 0x14025BE2C (NtfsSendVolumeCorruptionActionEvent.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 *     NtfsSendLogEvent @ 0x140267D50 (NtfsSendLogEvent.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1402805BC (NtfsCreateUsnJournal.c)
 *     NtfsSendBeginDismountEvent @ 0x14028FFC4 (NtfsSendBeginDismountEvent.c)
 * Callees:
 *     NtfsFillVcbVolumeName @ 0x1401BEDF0 (NtfsFillVcbVolumeName.c)
 */

void __fastcall NtfsRepairGetVolumeId(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  __int64 v8; // rax
  USHORT v9; // dx
  _UNICODE_STRING StringOut; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING StringIn; // [rsp+30h] [rbp-10h] BYREF

  *(_QWORD *)(a4 + 8) = 0LL;
  *(_DWORD *)a4 = 0;
  *a5 = 0;
  StringOut = 0LL;
  NtfsFillVcbVolumeName(a1, a2, 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7888), 1u);
  if ( *(_WORD *)(a2 + 7872) )
  {
    if ( RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(a2 + 7872), &StringOut) < 0 )
    {
      StringOut.Length = 0;
    }
    else
    {
      *(_UNICODE_STRING *)a4 = StringOut;
      *a5 = 1;
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7888));
  if ( !StringOut.Length && !a3 && (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
  {
    v8 = *(_QWORD *)(a2 + 248);
    if ( v8 )
    {
      v9 = *(_WORD *)(v8 + 6);
      if ( v9 <= 0x40u && (v9 & 1) == 0 && v9 )
      {
        *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
        StringIn.MaximumLength = v9;
        StringIn.Length = v9;
        StringIn.Buffer = (PWCH)(v8 + 32);
        if ( RtlDuplicateUnicodeString(3u, &StringIn, &StringOut) >= 0 )
        {
          *(_UNICODE_STRING *)a4 = StringOut;
          *a5 = 1;
        }
      }
    }
  }
}
