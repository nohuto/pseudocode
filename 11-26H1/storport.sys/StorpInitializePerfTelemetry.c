/*
 * XREFs of StorpInitializePerfTelemetry
 * Callers:
 *     StorpRegisterTraceLogging
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorpUninitializePerfTelemetry
 */

__int64 StorpInitializePerfTelemetry()
{
  __int64 v0; // rsi
  ULONG RecommendedSharedDataAlignment; // edi
  int v2; // ebx
  ULONG v3; // edi
  int v4; // ebx
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rdx
  ULONG v15; // ebx
  ULONG v16; // eax
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+20h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  memset_0(&TelemetryPerfContext, 0, 0xB8uLL);
  TelemetryPerfContext = 917506LL;
  *(_OWORD *)&xmmword_1401780B0 = 0LL;
  v0 = 2LL;
  unk_140178088 = 28LL;
  xmmword_1401780C0 = 0LL;
  *(&xmmword_1401780B0 + 1) = (PVOID)0x1C0000000ALL;
  xmmword_140178090 = 0LL;
  qword_1401780F0 = 0xFC00000026LL;
  *(_OWORD *)&xmmword_1401780E0 = 0LL;
  *(_QWORD *)&xmmword_140178090 = 327682LL;
  *(_OWORD *)&xmmword_1401780A0 = 0LL;
  *(_QWORD *)&xmmword_1401780C0 = 0xE00090002LL;
  *(_OWORD *)&xmmword_1401780D0 = 0LL;
  *(&xmmword_1401780E0 + 1) = (PVOID)252;
  RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
  v2 = 24 * qword_1401780F0;
  LODWORD(dword_1401780F8) = -RecommendedSharedDataAlignment & (KeGetRecommendedSharedDataAlignment() + v2 - 1);
  v3 = KeGetRecommendedSharedDataAlignment();
  v4 = 16 * HIDWORD(qword_1401780F0);
  LODWORD(dword_1401780FC) = -v3 & (KeGetRecommendedSharedDataAlignment() + v4 - 1);
  g_RaidNumberProcessors = KeQueryMaximumProcessorCountEx(0xFFFFu);
  LODWORD(Size) = dword_1401780F8 * g_RaidNumberProcessors;
  LODWORD(dword_140178104) = dword_1401780FC * g_RaidNumberProcessors;
  if ( UseQPCTime )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  else
  {
    PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  qword_140178108 = PerformanceCounter.QuadPart;
  if ( (_WORD)TelemetryPerfContext )
  {
    P = RaidAllocatePool(
          POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
          8LL * (unsigned __int16)TelemetryPerfContext,
          0x65546152u,
          0LL);
    if ( !P )
    {
      goto LABEL_50;
    }
  }
  else
  {
    P = 0LL;
  }
  if ( WORD1(TelemetryPerfContext) )
  {
    qword_140178070 = RaidAllocatePool(
                        POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                        8LL * WORD1(TelemetryPerfContext),
                        0x65546152u,
                        0LL);
    if ( !qword_140178070 )
    {
      goto LABEL_50;
    }
  }
  else
  {
    qword_140178070 = 0LL;
  }
  if ( WORD2(TelemetryPerfContext) )
  {
    qword_140178078 = RaidAllocatePool(
                        POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                        8LL * WORD2(TelemetryPerfContext),
                        0x65546152u,
                        0LL);
    if ( !qword_140178078 )
    {
      goto LABEL_50;
    }
  }
  else
  {
    qword_140178078 = 0LL;
  }
  if ( HIWORD(TelemetryPerfContext) )
  {
    qword_140178080 = RaidAllocatePool(
                        POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                        8LL * HIWORD(TelemetryPerfContext),
                        0x65546152u,
                        0LL);
    if ( !qword_140178080 )
    {
      goto LABEL_50;
    }
  }
  else
  {
    qword_140178080 = 0LL;
  }
  if ( (_WORD)xmmword_140178090 )
  {
    *((_QWORD *)&xmmword_140178090 + 1) = RaidAllocatePool(
                                            POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                            8LL * (unsigned __int16)xmmword_140178090,
                                            0x65546152u,
                                            0LL);
    if ( !*((_QWORD *)&xmmword_140178090 + 1) )
    {
      goto LABEL_50;
    }
  }
  else
  {
    *((_QWORD *)&xmmword_140178090 + 1) = 0LL;
  }
  if ( WORD1(xmmword_140178090) )
  {
    xmmword_1401780A0 = RaidAllocatePool(
                          POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                          8LL * WORD1(xmmword_140178090),
                          0x65546152u,
                          0LL);
    if ( !xmmword_1401780A0 )
    {
      goto LABEL_50;
    }
  }
  else
  {
    xmmword_1401780A0 = 0LL;
  }
  if ( WORD2(xmmword_140178090) )
  {
    *(&xmmword_1401780A0 + 1) = RaidAllocatePool(
                                  POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                  8LL * WORD2(xmmword_140178090),
                                  0x65546152u,
                                  0LL);
    if ( !*(&xmmword_1401780A0 + 1) )
    {
      goto LABEL_50;
    }
  }
  else
  {
    *(&xmmword_1401780A0 + 1) = 0LL;
  }
  if ( WORD3(xmmword_140178090) )
  {
    xmmword_1401780B0 = RaidAllocatePool(
                          POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                          8LL * WORD3(xmmword_140178090),
                          0x65546152u,
                          0LL);
    if ( !xmmword_1401780B0 )
    {
      goto LABEL_50;
    }
  }
  else
  {
    xmmword_1401780B0 = 0LL;
  }
  if ( (_WORD)xmmword_1401780C0 )
  {
    *((_QWORD *)&xmmword_1401780C0 + 1) = RaidAllocatePool(
                                            POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                            8LL * (unsigned __int16)xmmword_1401780C0,
                                            0x65546152u,
                                            0LL);
    if ( !*((_QWORD *)&xmmword_1401780C0 + 1) )
    {
      goto LABEL_50;
    }
  }
  else
  {
    *((_QWORD *)&xmmword_1401780C0 + 1) = 0LL;
  }
  if ( WORD1(xmmword_1401780C0) )
  {
    xmmword_1401780D0 = RaidAllocatePool(
                          POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                          8LL * WORD1(xmmword_1401780C0),
                          0x65546152u,
                          0LL);
    if ( !xmmword_1401780D0 )
    {
      goto LABEL_50;
    }
  }
  else
  {
    xmmword_1401780D0 = 0LL;
  }
  if ( WORD2(xmmword_1401780C0) )
  {
    *(&xmmword_1401780D0 + 1) = RaidAllocatePool(
                                  POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                  8LL * WORD2(xmmword_1401780C0),
                                  0x65546152u,
                                  0LL);
    if ( !*(&xmmword_1401780D0 + 1) )
    {
      goto LABEL_50;
    }
  }
  else
  {
    *(&xmmword_1401780D0 + 1) = 0LL;
  }
  if ( WORD3(xmmword_1401780C0) )
  {
    xmmword_1401780E0 = RaidAllocatePool(
                          POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                          8LL * WORD3(xmmword_1401780C0),
                          0x65546152u,
                          0LL);
    if ( !xmmword_1401780E0 )
    {
LABEL_50:
      v6 = -1073741801;
      StorpUninitializePerfTelemetry();
      g_StorpTraceLoggingPerformanceEnabled = 0;
      return v6;
    }
  }
  else
  {
    xmmword_1401780E0 = 0LL;
  }
  v7 = 0LL;
  v8 = 0LL;
  v9 = 2LL;
  do
  {
    *(_QWORD *)((char *)P + v7) = v8++;
    v7 += 8LL;
    --v9;
  }
  while ( v9 );
  v10 = 0LL;
  v11 = 0LL;
  v12 = 2LL;
  do
  {
    *(_QWORD *)(v10 + *((_QWORD *)&xmmword_140178090 + 1)) = v11++;
    v10 += 8LL;
    --v12;
  }
  while ( v12 );
  v13 = 0LL;
  v14 = 0LL;
  do
  {
    *(_QWORD *)(*((_QWORD *)&xmmword_1401780C0 + 1) + v13) = v14++;
    v13 += 8LL;
    --v0;
  }
  while ( v0 );
  if ( UseQPCTime && g_StorpTraceLoggingPerformanceHighResolutionTimer )
  {
    KeQueryPerformanceCounter(&PerformanceFrequency);
    *(_QWORD *)qword_140178070 = (PerformanceFrequency.QuadPart << 7) / 1000000;
    *((_QWORD *)qword_140178070 + 1) = (PerformanceFrequency.QuadPart << 8) / 1000000;
    *((_QWORD *)qword_140178070 + 2) = (PerformanceFrequency.QuadPart << 9) / 1000000;
    *((_QWORD *)qword_140178070 + 3) = PerformanceFrequency.QuadPart / 1000;
    *((_QWORD *)qword_140178070 + 4) = 4 * PerformanceFrequency.QuadPart / 1000;
    *((_QWORD *)qword_140178070 + 5) = 16 * PerformanceFrequency.QuadPart / 1000;
    *((_QWORD *)qword_140178070 + 6) = (PerformanceFrequency.QuadPart << 6) / 1000;
    *((_QWORD *)qword_140178070 + 7) = (PerformanceFrequency.QuadPart << 7) / 1000;
    *((_QWORD *)qword_140178070 + 8) = (PerformanceFrequency.QuadPart << 8) / 1000;
    *((_QWORD *)qword_140178070 + 9) = (PerformanceFrequency.QuadPart << 9) / 1000;
    *((_QWORD *)qword_140178070 + 10) = 1000 * PerformanceFrequency.QuadPart / 1000;
    *((_QWORD *)qword_140178070 + 11) = 2000 * PerformanceFrequency.QuadPart / 1000;
    *((_QWORD *)qword_140178070 + 12) = 10000 * PerformanceFrequency.QuadPart / 1000;
    *((_QWORD *)qword_140178070 + 13) = 0x7FFFFFFFFFFFFFFFLL;
    *(_QWORD *)xmmword_1401780A0 = (PerformanceFrequency.QuadPart << 6) / 1000;
    *((_QWORD *)xmmword_1401780A0 + 1) = (PerformanceFrequency.QuadPart << 8) / 1000;
    *((_QWORD *)xmmword_1401780A0 + 2) = (PerformanceFrequency.QuadPart << 10) / 1000;
    *((_QWORD *)xmmword_1401780A0 + 3) = 5120 * PerformanceFrequency.QuadPart / 1000;
    *((_QWORD *)xmmword_1401780A0 + 4) = 0x7FFFFFFFFFFFFFFFLL;
    *(_QWORD *)*(&xmmword_1401780D0 + 1) = (PerformanceFrequency.QuadPart << 7) / 1000000;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 1) = (PerformanceFrequency.QuadPart << 8) / 1000000;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 2) = (PerformanceFrequency.QuadPart << 9) / 1000000;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 3) = PerformanceFrequency.QuadPart / 1000;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 4) = 4 * PerformanceFrequency.QuadPart / 1000;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 5) = 16 * PerformanceFrequency.QuadPart / 1000;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 6) = (PerformanceFrequency.QuadPart << 6) / 1000;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 7) = (PerformanceFrequency.QuadPart << 7) / 1000;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 8) = (PerformanceFrequency.QuadPart << 8) / 1000;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 9) = (PerformanceFrequency.QuadPart << 9) / 1000;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 10) = 1000 * PerformanceFrequency.QuadPart / 1000;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 11) = 2000 * PerformanceFrequency.QuadPart / 1000;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 12) = 10000 * PerformanceFrequency.QuadPart / 1000;
  }
  else
  {
    *(_QWORD *)qword_140178070 = 1280LL;
    *((_QWORD *)qword_140178070 + 1) = 2560LL;
    *((_QWORD *)qword_140178070 + 2) = 5120LL;
    *((_QWORD *)qword_140178070 + 3) = 10000LL;
    *((_QWORD *)qword_140178070 + 4) = 40000LL;
    *((_QWORD *)qword_140178070 + 5) = 160000LL;
    *((_QWORD *)qword_140178070 + 6) = 640000LL;
    *((_QWORD *)qword_140178070 + 7) = 1280000LL;
    *((_QWORD *)qword_140178070 + 8) = 2560000LL;
    *((_QWORD *)qword_140178070 + 9) = 5120000LL;
    *((_QWORD *)qword_140178070 + 10) = 10000000LL;
    *((_QWORD *)qword_140178070 + 11) = 20000000LL;
    *((_QWORD *)qword_140178070 + 12) = 100000000LL;
    *((_QWORD *)qword_140178070 + 13) = 0x7FFFFFFFFFFFFFFFLL;
    *(_QWORD *)xmmword_1401780A0 = 640000LL;
    *((_QWORD *)xmmword_1401780A0 + 1) = 2560000LL;
    *((_QWORD *)xmmword_1401780A0 + 2) = 10240000LL;
    *((_QWORD *)xmmword_1401780A0 + 3) = 51200000LL;
    *((_QWORD *)xmmword_1401780A0 + 4) = 0x7FFFFFFFFFFFFFFFLL;
    *(_QWORD *)*(&xmmword_1401780D0 + 1) = 1280LL;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 1) = 2560LL;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 2) = 5120LL;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 3) = 10000LL;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 4) = 40000LL;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 5) = 160000LL;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 6) = 640000LL;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 7) = 1280000LL;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 8) = 2560000LL;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 9) = 5120000LL;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 10) = 10000000LL;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 11) = 20000000LL;
    *((_QWORD *)*(&xmmword_1401780D0 + 1) + 12) = 100000000LL;
  }
  *((_QWORD *)*(&xmmword_1401780D0 + 1) + 13) = 0x7FFFFFFFFFFFFFFFLL;
  *(_QWORD *)xmmword_1401780D0 = 4096LL;
  *((_QWORD *)xmmword_1401780D0 + 1) = 0x2000LL;
  *((_QWORD *)xmmword_1401780D0 + 2) = 0x4000LL;
  *((_QWORD *)xmmword_1401780D0 + 3) = 0x8000LL;
  *((_QWORD *)xmmword_1401780D0 + 4) = 0x10000LL;
  *((_QWORD *)xmmword_1401780D0 + 5) = 0x20000LL;
  *((_QWORD *)xmmword_1401780D0 + 6) = 0x40000LL;
  *((_QWORD *)xmmword_1401780D0 + 7) = 0x100000LL;
  *((_QWORD *)xmmword_1401780D0 + 8) = 0x7FFFFFFFFFFFFFFFLL;
  v15 = KeGetRecommendedSharedDataAlignment() + 31;
  v16 = v15 & -KeGetRecommendedSharedDataAlignment();
  v6 = 0;
  dword_140178110 = v16;
  LODWORD(dword_140178114) = g_RaidNumberProcessors * v16;
  return v6;
}
