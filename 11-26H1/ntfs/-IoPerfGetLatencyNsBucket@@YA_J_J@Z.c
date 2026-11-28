/*
 * XREFs of ?IoPerfGetLatencyNsBucket@@YA_J_J@Z @ 0x1401C5BB4
 * Callers:
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x1401C5780 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IoPerfGetLatencyNsBucket(__int64 a1)
{
  unsigned __int16 i; // dx
  __int64 result; // rax

  for ( i = 0; i < LOWORD(qword_140098900[0]); ++i )
  {
    result = IoPerfLatencyLevels[i + 17];
    if ( a1 < result )
      return result;
  }
  return IoPerfLatencyLevels[LOWORD(qword_140098900[0]) + 17];
}
