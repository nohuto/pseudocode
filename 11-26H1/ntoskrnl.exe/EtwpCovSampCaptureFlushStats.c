/*
 * XREFs of EtwpCovSampCaptureFlushStats
 * Callers:
 *     EtwpCoverageSamplerQuery
 * Callees:
 *     KeQueryMaximumProcessorCountEx
 */

ULONG __fastcall EtwpCovSampCaptureFlushStats(__int64 a1, __int64 a2)
{
  ULONG result; // eax
  __int64 v5; // r11
  unsigned int i; // ebx
  unsigned int v7; // r9d
  unsigned int v8; // ecx
  unsigned __int64 v9; // r8
  __int64 j; // rcx

  result = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v5 = 0LL;
  for ( i = result; (unsigned int)v5 < i; v5 = (unsigned int)(v5 + 1) )
  {
    v7 = ((unsigned int)*(_QWORD *)(a1 + 8) >> 13) & 0x3FFFF;
    _BitScanReverse(&v8, v7);
    v9 = (*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(ExSaPageArrays + 8 * v5) + 8LL * (v8 - 2)) + 8LL * (v7 ^ (1 << v8)) + 8)
        + 8 * ((*(_QWORD *)(a1 + 8) >> 4) & 0x1FFLL)
        + 15) & 0xFFFFFFFFFFFFFFF0uLL;
    for ( j = 0LL; j != 8; ++j )
    {
      result = _InterlockedExchange((volatile __int32 *)(v9 + 4 * j + 304), 0);
      *(_DWORD *)(a2 + 4 * j) += result;
    }
  }
  return result;
}
