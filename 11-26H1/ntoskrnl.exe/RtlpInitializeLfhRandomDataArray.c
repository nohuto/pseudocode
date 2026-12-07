/*
 * XREFs of RtlpInitializeLfhRandomDataArray
 * Callers:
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
  unsigned __int64 v4; // r8
  _QWORD *result; // rax

  for ( i = 0LL; i != 32; ++i )
  {
    v1 = qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25)) >> 27);
    v3 = qword_140E27900;
    v2 = _InterlockedCompareExchange64(&qword_140E27900, v1, qword_140E27900);
    if ( v3 != v2 )
    {
      do
      {
        v4 = v2;
        v1 = v2 ^ (v2 >> 12) ^ ((v2 ^ (v2 >> 12)) << 25) ^ ((v2 ^ (v2 >> 12) ^ ((v2 ^ (v2 >> 12)) << 25)) >> 27);
        v2 = _InterlockedCompareExchange64(&qword_140E27900, v1, v2);
      }
      while ( v2 != v4 );
    }
    result = RtlpLowFragHeapRandomData;
    RtlpLowFragHeapRandomData[i] = 0x2545F4914F6CDD1DLL * v1;
  }
  return result;
}
