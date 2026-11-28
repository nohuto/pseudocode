/*
 * XREFs of RtlCopyToUser @ 0x1400BD10C
 * Callers:
 *     NtfsNonCachedResidentRead @ 0x14001C3FC (NtfsNonCachedResidentRead.c)
 *     RtlCopyToUser$thunk$8481748130428616498 @ 0x140063020 (RtlCopyToUser$thunk$8481748130428616498.c)
 *     NtfsFindBySidWorker @ 0x1400D5060 (NtfsFindBySidWorker.c)
 *     NtfsCommonQueryQuota @ 0x1400E4C10 (NtfsCommonQueryQuota.c)
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x140211BD8 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsAddFileEntryToBuffer @ 0x140212F78 (NtfsAddFileEntryToBuffer.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1402133B0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsCommonQueryEa @ 0x1402228A0 (NtfsCommonQueryEa.c)
 *     NtfsReadUsnWorker @ 0x140255360 (NtfsReadUsnWorker.c)
 *     NtfsGetVolumeBitmap @ 0x1402694B0 (NtfsGetVolumeBitmap.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 * Callees:
 *     ProbeForRead_0 @ 0x140041C4F (ProbeForRead_0.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 */

void *__fastcall RtlCopyToUser(void *a1, void *Src, size_t Size)
{
  void *result; // rax

  result = 0LL;
  if ( Size )
  {
    ProbeForRead_0(a1, Size, 1u);
    return RtlCopyVolatileMemory(a1, Src, Size);
  }
  return result;
}
