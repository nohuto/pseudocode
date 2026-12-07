/*
 * XREFs of EtwpCovSampLookasidePop
 * Callers:
 *     EtwpCovSampCaptureBufferGet
 *     EtwpCovSampCaptureQueueApc
 * Callees:
 *     EtwpCovSampCaptureQueueRebalance
 *     EtwpCovSampCaptureReleaseToLookaside
 *     RtlpInterlockedPopEntrySList
 */

_SLIST_ENTRY *__fastcall EtwpCovSampLookasidePop(__int64 a1, __int64 a2)
{
  _SLIST_ENTRY *result; // rax

  if ( !*(_WORD *)a2 || (result = RtlpInterlockedPopEntrySList((PSLIST_HEADER)a2)) == 0LL )
  {
    if ( *(_DWORD *)(a2 + 52) < *(_DWORD *)(a2 + 56) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 48));
      EtwpCovSampCaptureQueueRebalance(a1);
    }
    return 0LL;
  }
  if ( !*(_DWORD *)(a2 + 40) )
  {
    EtwpCovSampCaptureReleaseToLookaside(a1, a2, result);
    return 0LL;
  }
  result->Next = (_SLIST_ENTRY *)6941;
  return result;
}
