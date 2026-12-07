/*
 * XREFs of RtlWriteULongToUser
 * Callers:
 *     NtfsAddFileEntryToBuffer
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsFindBySidWorker
 *     NtfsGetRetrievalPointers
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryViewIndex
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     RtlWriteULongToUser$thunk$10400971452996433967
 * Callees:
 *     ProbeForRead_0
 */

void __fastcall RtlWriteULongToUser(_DWORD *a1, int a2)
{
  ProbeForRead_0(a1, 4uLL, 1u);
  *a1 = a2;
}
