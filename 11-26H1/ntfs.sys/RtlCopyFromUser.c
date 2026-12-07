/*
 * XREFs of RtlCopyFromUser
 * Callers:
 *     NtfsAddAllocationForResidentWrite
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsCreateUsnJournal
 *     NtfsEnumerateUsnData
 *     NtfsFindFilesOwnedBySid
 *     NtfsQueryFileLayout
 *     NtfsReadUsnJournal
 *     NtfsResidentWrite
 *     NtfsWriteRawEncrypted
 *     RtlCopyFromUser$thunk$11487580757436585079
 * Callees:
 *     ProbeForRead_0
 *     RtlCopyVolatileMemory
 */

__int64 (*__fastcall RtlCopyFromUser(volatile void *Destination, volatile void *Source, size_t Length))(void)
{
  __int64 (*result)(void); // rax

  result = _uma_functions;
  if ( _uma_functions )
  {
    return (__int64 (*)(void))_uma_functions();
  }
  if ( Length )
  {
    ProbeForRead_0(Source, Length, 1u);
    return (__int64 (*)(void))RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
