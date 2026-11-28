/*
 * XREFs of RtlCopyFromUser @ 0x140041CC8
 * Callers:
 *     NtfsResidentWrite @ 0x14001BDFC (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x14003D5A8 (NtfsAddAllocationForResidentWrite.c)
 *     RtlCopyFromUser$thunk$11487580757436585079 @ 0x140063010 (RtlCopyFromUser$thunk$11487580757436585079.c)
 *     NtfsCommonSetQuota @ 0x1400E5140 (NtfsCommonSetQuota.c)
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 *     NtfsQueryFileLayout @ 0x14027E3A0 (NtfsQueryFileLayout.c)
 *     NtfsFindFilesOwnedBySid @ 0x14027F0CC (NtfsFindFilesOwnedBySid.c)
 *     NtfsCreateUsnJournal @ 0x1402805BC (NtfsCreateUsnJournal.c)
 *     NtfsEnumerateUsnData @ 0x140289958 (NtfsEnumerateUsnData.c)
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     ProbeForRead_0 @ 0x140041C4F (ProbeForRead_0.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 */

__int64 (*__fastcall RtlCopyFromUser(void *a1, void *Src, size_t Size))(void)
{
  __int64 (*result)(void); // rax

  result = _uma_functions;
  if ( _uma_functions )
    return (__int64 (*)(void))_uma_functions();
  if ( Size )
  {
    ProbeForRead_0(Src, Size, 1u);
    return (__int64 (*)(void))RtlCopyVolatileMemory(a1, Src, Size);
  }
  return result;
}
