/*
 * XREFs of IovAiDbNodeFree
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall IovAiDbNodeFree(__int64 a1, _SLIST_ENTRY *a2)
{
  PSLIST_ENTRY result; // rax

  if ( a2 )
  {
    memset_0(a2, 0, 0x40uLL);
    result = RtlpInterlockedPushEntrySList(&IovAiResourceHead, a2);
    _InterlockedDecrement(&IovAiResourceCount);
  }
  return result;
}
