/*
 * XREFs of RtlpInitializeLfhRandomDataArray
 * Callers:
 *     RtlpCreateLowFragHeap
 *     RtlpHpLfhContextInitialize
 * Callees:
 *     <none>
 */

_QWORD *RtlpInitializeLfhRandomDataArray()
{
  __int64 i; // r9
  unsigned __int64 v1; // rcx
  unsigned __int64 v2; // rax
  __int64 v3; // rtt
  _QWORD *result; // rax
  unsigned __int64 v5; // r8

  for ( i = 0LL; i != 32; ++i )
  {
    v1 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
    v3 = qword_1801C3F00;
    v2 = _InterlockedCompareExchange64(&qword_1801C3F00, v1, qword_1801C3F00);
    if ( v3 != v2 )
    {
      do
      {
        v5 = v2;
        v1 = v2 ^ (v2 >> 12) ^ ((v2 ^ (v2 >> 12)) << 25) ^ ((v2 ^ (v2 >> 12) ^ ((v2 ^ (v2 >> 12)) << 25)) >> 27);
        v2 = _InterlockedCompareExchange64(&qword_1801C3F00, v1, v2);
      }
      while ( v2 != v5 );
    }
    result = RtlpLowFragHeapRandomData;
    RtlpLowFragHeapRandomData[i] = 0x2545F4914F6CDD1DLL * v1;
  }
  return result;
}
