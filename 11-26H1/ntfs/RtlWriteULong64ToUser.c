/*
 * XREFs of RtlWriteULong64ToUser @ 0x1400BD304
 * Callers:
 *     RtlWriteULong64ToUser$thunk$4480820996488585629 @ 0x140063090 (RtlWriteULong64ToUser$thunk$4480820996488585629.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x140211BD8 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsAddFileEntryToBuffer @ 0x140212F78 (NtfsAddFileEntryToBuffer.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1402133B0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsGetVolumeBitmap @ 0x1402694B0 (NtfsGetVolumeBitmap.c)
 *     NtfsWriteUsnCloseRecord @ 0x14026D1C8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 *     NtfsEnumerateUsnData @ 0x140289958 (NtfsEnumerateUsnData.c)
 *     NtfsQueryAllocatedRanges @ 0x14028B0C8 (NtfsQueryAllocatedRanges.c)
 * Callees:
 *     ProbeForRead_0 @ 0x140041C4F (ProbeForRead_0.c)
 */

void __fastcall RtlWriteULong64ToUser(_QWORD *a1, __int64 a2)
{
  ProbeForRead_0(a1, 8uLL, 1u);
  *a1 = a2;
}
