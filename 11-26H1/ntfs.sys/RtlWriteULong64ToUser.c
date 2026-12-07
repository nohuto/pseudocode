/*
 * XREFs of RtlWriteULong64ToUser
 * Callers:
 *     NtfsAddFileEntryToBuffer
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsEnumerateUsnData
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryDirectory
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsWriteUsnCloseRecord
 *     RtlWriteULong64ToUser$thunk$4480820996488585629
 * Callees:
 *     ProbeForRead_0
 */

void __fastcall RtlWriteULong64ToUser(_QWORD *a1, __int64 a2)
{
  ProbeForRead_0(a1, 8uLL, 1u);
  *a1 = a2;
}
