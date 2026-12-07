/*
 * XREFs of RtlCopyToUser
 * Callers:
 *     NtfsAddFileEntryToBuffer
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryQuota
 *     NtfsFindBySidWorker
 *     NtfsGetVolumeBitmap
 *     NtfsNonCachedResidentRead
 *     NtfsQueryDirectory
 *     NtfsQueryViewIndex
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsReadUsnWorker
 *     RtlCopyToUser$thunk$8481748130428616498
 * Callees:
 *     ProbeForRead_0
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall RtlCopyToUser(volatile void *Destination, volatile void *Source, size_t Length)
{
  volatile void *result; // rax

  result = 0LL;
  if ( Length )
  {
    ProbeForRead_0(Destination, Length, 1u);
    return RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
