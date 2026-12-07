/*
 * XREFs of RtlHpGlobalsInitialize
 * Callers:
 *     RtlHpKInitializeHeapManager
 *     RtlInitializeKernelHeapManager
 * Callees:
 *     ExGenRandom
 *     memset_0
 *     RtlIsProcessorFeaturePresent
 *     RtlpHpInitializeLock
 */

__int64 RtlHpGlobalsInitialize()
{
  __int64 v0; // rbx
  __int64 v1; // rax
  __int64 v2; // rax
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  __int64 v5; // rtt
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // rtt
  unsigned __int64 v10; // r8

  memset_0(&RtlpHpHeapGlobals, 0, 0x80uLL);
  v0 = ExGenRandom(1) & 0x7FFFFFFF;
  v1 = ExGenRandom(1);
  LODWORD(v1) = v1 & 0x7FFFFFFF;
  v2 = (v0 << 32) | v1;
  qword_140E27900 = (unsigned __int64)&RtlpHpHeapGlobals ^ v2;
  if ( (__int64 *)v2 == &RtlpHpHeapGlobals )
  {
    qword_140E27900 = 1LL;
  }
  v3 = qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25)) >> 27);
  v5 = qword_140E27900;
  v4 = _InterlockedCompareExchange64(&qword_140E27900, v3, qword_140E27900);
  if ( v5 != v4 )
  {
    do
    {
      v6 = v4;
      v3 = v4 ^ (v4 >> 12) ^ ((v4 ^ (v4 >> 12)) << 25) ^ ((v4 ^ (v4 >> 12) ^ ((v4 ^ (v4 >> 12)) << 25)) >> 27);
      v4 = _InterlockedCompareExchange64(&qword_140E27900, v3, v4);
    }
    while ( v4 != v6 );
  }
  RtlpHpHeapGlobals = 0x2545F4914F6CDD1DLL * v3;
  v7 = qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12) ^ ((qword_140E27900 ^ ((unsigned __int64)qword_140E27900 >> 12)) << 25)) >> 27);
  v9 = qword_140E27900;
  v8 = _InterlockedCompareExchange64(&qword_140E27900, v7, qword_140E27900);
  if ( v9 != v8 )
  {
    do
    {
      v10 = v8;
      v7 = v8 ^ (v8 >> 12) ^ ((v8 ^ (v8 >> 12)) << 25) ^ ((v8 ^ (v8 >> 12) ^ ((v8 ^ (v8 >> 12)) << 25)) >> 27);
      v8 = _InterlockedCompareExchange64(&qword_140E27900, v7, v8);
    }
    while ( v8 != v10 );
  }
  qword_140E278C8 = 0x2545F4914F6CDD1DLL * v7;
  qword_140E278D0 = (__int64)&RtlpHeapFailureInfo;
  if ( RtlIsProcessorFeaturePresent(0x2Au) )
  {
    LODWORD(qword_140E278E8) = qword_140E278E8 | 2;
  }
  if ( RtlIsProcessorFeaturePresent(0x3Cu) )
  {
    LODWORD(qword_140E278E8) = qword_140E278E8 | 4;
  }
  LODWORD(qword_140E278E8) = qword_140E278E8 | 1;
  return RtlpHpInitializeLock(&qword_140E62690, 1);
}
