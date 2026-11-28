/*
 * XREFs of IoPerfComputeLargeRatio @ 0x14000C180
 * Callers:
 *     NtfsIoPerfCollectFlushData @ 0x14000BAA0 (NtfsIoPerfCollectFlushData.c)
 *     NtfsIoPerfCollectTrimData @ 0x14000BE9C (NtfsIoPerfCollectTrimData.c)
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x1401C5780 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 *     ?IoPerfGetAndResetMaxLatency@@YA_JPEAU_IO_PERF_COUNTERS_DATA@@@Z @ 0x1401C5EFC (-IoPerfGetAndResetMaxLatency@@YA_JPEAU_IO_PERF_COUNTERS_DATA@@@Z.c)
 *     ?IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z @ 0x14024B1E8 (-IoPerfPcwGetIoTypeCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@GPEAU_IO_PERF_PCW_BUCKETIZED_DATA@@@Z.c)
 *     ?IoPerfInitializeLatencyInfo@@YAXPEB_JG@Z @ 0x1402E0508 (-IoPerfInitializeLatencyInfo@@YAXPEB_JG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IoPerfComputeLargeRatio(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r11
  bool v5; // zf
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r8

  v3 = 0LL;
  v4 = a2;
  if ( !a3 )
    return 0LL;
  if ( a1 <= (0x7FFFFFFFFFFFFFFFLL - a3 / 2) / a2 )
    return (v4 * a1 + a3 / 2) / a3;
  do
  {
    if ( v4 <= 0 )
      break;
    v5 = a3 == 0;
    if ( a3 <= 0 )
      goto LABEL_7;
    v6 = (__int64)((unsigned __int128)(v4 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    v4 = (v6 >> 63) + v6;
    v7 = (__int64)((unsigned __int128)(a3 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    a3 = (v7 >> 63) + v7;
  }
  while ( a1 > (0x7FFFFFFFFFFFFFFFLL - a3 / 2) / v4 );
  v5 = a3 == 0;
LABEL_7:
  if ( !v5 )
    return (v4 * a1 + a3 / 2) / a3;
  return v3;
}
