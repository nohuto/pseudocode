/*
 * XREFs of RtlWriteULongToUser @ 0x1400BD34C
 * Callers:
 *     RtlWriteULongToUser$thunk$10400971452996433967 @ 0x1400630A0 (RtlWriteULongToUser$thunk$10400971452996433967.c)
 *     NtfsFindBySidWorker @ 0x1400D5060 (NtfsFindBySidWorker.c)
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 *     NtfsQueryFileLayoutWorker @ 0x1402112F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x140211BD8 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsAddFileEntryToBuffer @ 0x140212F78 (NtfsAddFileEntryToBuffer.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1402133B0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 *     NtfsQueryFileLayout @ 0x14027E3A0 (NtfsQueryFileLayout.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 * Callees:
 *     ProbeForRead_0 @ 0x140041C4F (ProbeForRead_0.c)
 */

void __fastcall RtlWriteULongToUser(_DWORD *a1, int a2)
{
  ProbeForRead_0(a1, 4uLL, 1u);
  *a1 = a2;
}
