/*
 * XREFs of CcTelemetryBucketizeLatency
 * Callers:
 *     CcCompleteAsyncRead
 *     CcCopyReadEx
 *     CcCopyWriteEx
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CcTelemetryBucketizeLatency(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned __int64 result; // rax

  v3 = 0LL;
  while ( a1 > CcLatencyBuckets[v3] )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= 0xC )
    {
      return result;
    }
  }
  ++*(_QWORD *)(a2 + 8 * v3);
  result = a1 + *(_QWORD *)(a3 + 8 * v3);
  *(_QWORD *)(a3 + 8 * v3) = result;
  return result;
}
