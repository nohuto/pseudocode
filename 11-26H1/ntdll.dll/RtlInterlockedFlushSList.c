/*
 * XREFs of RtlInterlockedFlushSList
 * Callers:
 *     <none>
 * Callees:
 *     RtlpInterlockedFlushSList
 */

// attributes: thunk
PSLIST_ENTRY __stdcall RtlInterlockedFlushSList(PSLIST_HEADER ListHead)
{
  PSLIST_ENTRY result; // rax

  LOBYTE(result) = RtlpInterlockedFlushSList((__int128 *)ListHead);
  return result;
}
