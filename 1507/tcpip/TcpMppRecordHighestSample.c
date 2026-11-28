/*
 * XREFs of TcpMppRecordHighestSample @ 0x1C0129648
 * Callers:
 *     TcpMppNppEvaluationHelper @ 0x1C012934C (TcpMppNppEvaluationHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpMppRecordHighestSample(volatile signed __int32 *a1, unsigned __int32 a2)
{
  unsigned __int32 v2; // eax
  unsigned __int32 v3; // r8d

  v2 = *a1;
  do
  {
    v3 = v2;
    if ( v2 > a2 )
      a2 = v2;
    v2 = _InterlockedCompareExchange(a1, a2, v2);
  }
  while ( v3 != v2 );
  return a2;
}
