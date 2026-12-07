/*
 * XREFs of RtlScrubMemory
 * Callers:
 *     MiScrubPage
 * Callees:
 *     RtlCompareMemoryUlong
 *     RtlpGenericInverseCouplingWorker
 *     RtlpGenericMATSPlusWorker
 *     RtlpGenericRandomPatternWorker
 *     RtlpGenericStrideWorker
 */

__int64 __fastcall RtlScrubMemory(unsigned __int64 Source)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r9
  char *v4; // r10
  __int64 CFlushSize; // rcx
  __int64 v6; // rdx
  char *i; // rcx
  unsigned __int64 v9; // r8
  unsigned int *v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  signed __int32 v13[14]; // [rsp+0h] [rbp-38h] BYREF

  v2 = __rdtsc() >> 4;
  if ( (Source & 4) != 0 )
  {
    *(_DWORD *)Source = v2;
    v4 = (char *)(Source + 4);
    v3 = 1023LL;
  }
  else
  {
    v3 = 1024LL;
    v4 = (char *)Source;
  }
  memset64(v4, (unsigned int)v2 | ((unsigned __int64)(unsigned int)v2 << 32), v3 >> 1);
  if ( (v3 & 1) != 0 )
  {
    *(_DWORD *)&v4[4 * v3 - 4] = v2;
  }
  CFlushSize = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)CFlushSize )
  {
    v6 = (unsigned int)CFlushSize;
    _InterlockedOr(v13, 0);
    for ( i = (char *)(Source & ~(CFlushSize - 1)); (unsigned __int64)i < Source + 4096; i += v6 )
    {
      _mm_clflush(i);
    }
  }
  if ( RtlCompareMemoryUlong((PVOID)Source, 0x1000uLL, v2) == 4096
    && RtlpGenericMATSPlusWorker(0, -1, Source)
    && RtlpGenericMATSPlusWorker(0xFFFFFFFF, 0, v9)
    && RtlpGenericInverseCouplingWorker(0, 0xFFFFFFFF, v10)
    && RtlpGenericInverseCouplingWorker(0xFFFFFFFF, 0, (unsigned int *)Source)
    && RtlpGenericStrideWorker(0, -1, v11, Source)
    && RtlpGenericStrideWorker(-1, 0, v12, Source) )
  {
    return RtlpGenericRandomPatternWorker(Source) == 0 ? 0xC0000709 : 0;
  }
  else
  {
    return 3221227273LL;
  }
}
