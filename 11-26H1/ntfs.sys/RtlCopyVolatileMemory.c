/*
 * XREFs of RtlCopyVolatileMemory
 * Callers:
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddFileEntryToBuffer
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryQuota
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsCreateUsnJournal
 *     NtfsEnumerateUsnData
 *     NtfsFindBySidWorker
 *     NtfsFindFilesOwnedBySid
 *     NtfsGetVolumeBitmap
 *     NtfsNonCachedResidentRead
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryViewIndex
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsReadUsnWorker
 *     NtfsResidentWrite
 *     NtfsWriteRawEncrypted
 *     RtlCopyFromUser
 *     RtlCopyToUser
 * Callees:
 *     memmove
 */

// attributes: thunk
volatile void *RtlCopyVolatileMemory(volatile void *Destination, const volatile void *Source, size_t Length)
{
  return memmove((void *)Destination, (const void *)Source, Length);
}
