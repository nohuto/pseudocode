/*
 * XREFs of RtlHpGlobalsInitialize
 * Callers:
 *     RtlInitializeHeapManager
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlIsProcessorFeaturePresent
 *     RtlRandomEx
 */

__int64 RtlHpGlobalsInitialize()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rbx
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rax
  __int64 v4; // rtt
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // rtt
  bool v8; // zf
  int v9; // eax
  __int64 result; // rax
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r8
  ULONG Seed; // [rsp+30h] [rbp+8h] BYREF

  memset_thunk_772440563353939046(&RtlpHpHeapGlobals, 0, 0x80uLL);
  Seed = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) ^ (unsigned __int64)NtCurrentTeb()->ClientId.UniqueThread;
  v0 = (unsigned __int64)RtlRandomEx(&Seed) << 32;
  v1 = RtlRandomEx(&Seed) | v0;
  qword_1801C3F00 = (unsigned __int64)&RtlpHpHeapGlobals ^ v1;
  if ( (__int64 *)v1 == &RtlpHpHeapGlobals )
  {
    qword_1801C3F00 = 1LL;
  }
  v2 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
  v4 = qword_1801C3F00;
  v3 = _InterlockedCompareExchange64(&qword_1801C3F00, v2, qword_1801C3F00);
  if ( v4 != v3 )
  {
    do
    {
      v11 = v3;
      v2 = v3 ^ (v3 >> 12) ^ ((v3 ^ (v3 >> 12)) << 25) ^ ((v3 ^ (v3 >> 12) ^ ((v3 ^ (v3 >> 12)) << 25)) >> 27);
      v3 = _InterlockedCompareExchange64(&qword_1801C3F00, v2, v3);
    }
    while ( v3 != v11 );
  }
  RtlpHpHeapGlobals = 0x2545F4914F6CDD1DLL * v2;
  v5 = qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12) ^ ((qword_1801C3F00 ^ ((unsigned __int64)qword_1801C3F00 >> 12)) << 25)) >> 27);
  v7 = qword_1801C3F00;
  v6 = _InterlockedCompareExchange64(&qword_1801C3F00, v5, qword_1801C3F00);
  if ( v7 != v6 )
  {
    do
    {
      v12 = v6;
      v5 = v6 ^ (v6 >> 12) ^ ((v6 ^ (v6 >> 12)) << 25) ^ ((v6 ^ (v6 >> 12) ^ ((v6 ^ (v6 >> 12)) << 25)) >> 27);
      v6 = _InterlockedCompareExchange64(&qword_1801C3F00, v5, v6);
    }
    while ( v6 != v12 );
  }
  qword_1801C3EC8 = 0x2545F4914F6CDD1DLL * v5;
  qword_1801C3ED0 = (__int64)&RtlpHeapFailureInfo;
  if ( RtlIsProcessorFeaturePresent(0x2Au) )
  {
    LODWORD(qword_1801C3EE8) = qword_1801C3EE8 | 2;
  }
  v8 = RtlIsProcessorFeaturePresent(0x3Cu) == 0;
  v9 = qword_1801C3EE8;
  if ( !v8 )
  {
    v9 = qword_1801C3EE8 | 4;
  }
  result = v9 | 1u;
  LODWORD(qword_1801C3EE8) = result;
  stru_1801C42A0.0 = 0LL;
  return result;
}
