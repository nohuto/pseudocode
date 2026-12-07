/*
 * XREFs of MmPrefetchPages
 * Callers:
 *     <none>
 * Callees:
 *     MmPrefetchPagesEx
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS __stdcall MmPrefetchPages(ULONG NumberOfLists, PREAD_LIST *ReadLists)
{
  return MmPrefetchPagesEx(*(__int64 *)&NumberOfLists, (__int64)ReadLists, 0LL);
}
