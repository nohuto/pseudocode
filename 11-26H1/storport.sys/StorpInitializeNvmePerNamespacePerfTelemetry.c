/*
 * XREFs of StorpInitializeNvmePerNamespacePerfTelemetry
 * Callers:
 *     StorpInitializeNvmeNamespaceTelemetry
 * Callees:
 *     RaidAllocatePool
 *     StorEtwNvmeNamespaceEvent
 *     StorpInitializeNvmePerNamespaceIoSizeDistribution
 *     StorpUninitializeNvmePerNamespacePerfTelemetry
 */

__int64 __fastcall StorpInitializeNvmePerNamespacePerfTelemetry(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rbx
  __int64 v4; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v6; // rbx
  PVOID Pool; // rax
  bool v8; // zf
  __int64 v9; // rax
  int v10; // eax

  v1 = 0;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 8LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 32LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 16LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 40LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 48LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 88LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 96LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 2304LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)(a1 + 608) + 2312LL) = 0LL;
  **(_DWORD **)(a1 + 608) = 0;
  if ( (_DWORD)Size && g_RaidNumberProcessors )
  {
    v3 = *(_QWORD *)(a1 + 608);
    *(_QWORD *)(v3 + 8) = RaidAllocatePool(
                            POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                            (unsigned int)Size,
                            0x65546152u,
                            *(void **)(a1 + 8));
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 608) + 8LL)
      && (v4 = *(_QWORD *)(a1 + 608),
          *(_QWORD *)(v4 + 32) = RaidAllocatePool(
                                   POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                   (unsigned int)dword_1401780F8,
                                   0x65546152u,
                                   *(void **)(a1 + 8)),
          *(_QWORD *)(*(_QWORD *)(a1 + 608) + 32LL)) )
    {
      if ( UseQPCTime )
      {
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
      }
      else
      {
        PerformanceCounter.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      *(LARGE_INTEGER *)(*(_QWORD *)(a1 + 608) + 24LL) = PerformanceCounter;
      v6 = *(_QWORD *)(a1 + 608);
      Pool = RaidAllocatePool(
               POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
               (unsigned int)dword_140178114,
               0x65546152u,
               *(void **)(a1 + 8));
      v8 = g_StorpTraceLoggingIoSizeDistributionEnabled == 0;
      *(_QWORD *)(v6 + 48) = Pool;
      v9 = *(_QWORD *)(a1 + 608);
      *(_OWORD *)(v9 + 56) = 0LL;
      *(_OWORD *)(v9 + 72) = 0LL;
      if ( !v8 )
      {
        v10 = StorpInitializeNvmePerNamespaceIoSizeDistribution(a1);
        if ( v10 )
        {
          StorEtwNvmeNamespaceEvent(
            a1,
            1,
            3,
            (__int64)L"Initializing IO size distribution telemetry failed.",
            L"NtStatus",
            v10,
            0LL,
            0);
        }
        else
        {
          return 0;
        }
      }
    }
    else
    {
      v1 = -1073741801;
      StorpUninitializeNvmePerNamespacePerfTelemetry(a1);
    }
  }
  return v1;
}
