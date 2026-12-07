/*
 * XREFs of IovAiDbNodeAlloc
 * Callers:
 *     <none>
 * Callees:
 *     IovExpandAiDbRawEntries
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY IovAiDbNodeAlloc()
{
  PSLIST_ENTRY v0; // rbx

  v0 = RtlpInterlockedPopEntrySList(&IovAiResourceHead);
  if ( v0 || (IovExpandAiDbRawEntries(), (v0 = RtlpInterlockedPopEntrySList(&IovAiResourceHead)) != 0LL) )
  {
    memset_0(v0, 0, 0x40uLL);
    _InterlockedIncrement(&IovAiResourceCount);
  }
  return v0;
}
