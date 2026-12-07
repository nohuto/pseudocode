/*
 * XREFs of EtwpCovSampSampleBufferGet
 * Callers:
 *     EtwpCovSampSampleBufferReserve
 * Callees:
 *     EtwpCovSampCaptureQueueRebalance
 *     EtwpCovSampCaptureReleaseToLookaside
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY __fastcall EtwpCovSampSampleBufferGet(__int64 a1)
{
  _SLIST_HEADER *v1; // rdi
  PSLIST_ENTRY result; // rax

  v1 = (_SLIST_HEADER *)(a1 + 880);
  if ( !*(_WORD *)(a1 + 880) || (result = RtlpInterlockedPopEntrySList(v1)) == 0LL )
  {
    if ( *(_DWORD *)(a1 + 932) < *(_DWORD *)(a1 + 936) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 928));
      EtwpCovSampCaptureQueueRebalance(a1);
    }
    return 0LL;
  }
  if ( !*(_DWORD *)(a1 + 920) )
  {
    EtwpCovSampCaptureReleaseToLookaside(a1, (__int64)v1, result);
    return 0LL;
  }
  result->Next = (_SLIST_ENTRY *)6941;
  *((_QWORD *)&result[3].Next + 1) = 0LL;
  result[3].Next = (_SLIST_ENTRY *)1;
  return result;
}
