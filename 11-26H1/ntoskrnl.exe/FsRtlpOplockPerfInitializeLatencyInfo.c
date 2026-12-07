/*
 * XREFs of FsRtlpOplockPerfInitializeLatencyInfo
 * Callers:
 *     FsRtlInitializeOplockPerf
 * Callees:
 *     FsRtlpComputeLargeRatio
 *     KeQueryPerformanceCounter
 */

__int64 FsRtlpOplockPerfInitializeLatencyInfo()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  __int64 result; // rax
  LARGE_INTEGER v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0LL;
  word_140E66028 = 15;
  v3.QuadPart = 0LL;
  KeQueryPerformanceCounter(&v3);
  qword_140E66020 = v3.QuadPart;
  do
  {
    v1 = g_OplockPerfLatencyLevelsNs[v0];
    qword_140E65FA0[v0] = v1;
    if ( v1 == 0x7FFFFFFFFFFFFFFFLL )
    {
      result = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      result = FsRtlpComputeLargeRatio(v1, qword_140E66020, 1000000000LL);
    }
    g_OplockPerfLatencyLevels[v0++] = result;
  }
  while ( v0 != 16 );
  return result;
}
