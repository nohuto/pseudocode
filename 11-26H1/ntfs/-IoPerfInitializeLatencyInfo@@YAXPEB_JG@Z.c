/*
 * XREFs of ?IoPerfInitializeLatencyInfo@@YAXPEB_JG@Z @ 0x1402E0508
 * Callers:
 *     IoPerfInitialize @ 0x1402E06E0 (IoPerfInitialize.c)
 * Callees:
 *     IoPerfComputeLargeRatio @ 0x14000C180 (IoPerfComputeLargeRatio.c)
 */

void __fastcall IoPerfInitializeLatencyInfo(const __int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 QuadPart; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  LARGE_INTEGER v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  LODWORD(qword_140098900[0]) = 1048591;
  v6.QuadPart = 0LL;
  v2 = 16LL;
  KeQueryPerformanceCounter(&v6);
  QuadPart = v6.QuadPart;
  qword_1400989E0 = v6.QuadPart;
  do
  {
    v4 = DefaultIoPerfLatencyLevelsNs[v1];
    qword_140098908[v1] = v4;
    if ( v4 == 0x7FFFFFFFFFFFFFFFLL )
      v5 = 0x7FFFFFFFFFFFFFFFLL;
    else
      v5 = IoPerfComputeLargeRatio(v4, QuadPart, 1000000000LL);
    IoPerfLatencyLevels[v1++] = v5;
    --v2;
  }
  while ( v2 );
}
