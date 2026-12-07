/*
 * XREFs of PpmGetIdleGenerationCounter
 * Callers:
 *     PpmContinueTimeAccumulation
 *     PpmSnapPerformanceAccumulation
 * Callees:
 *     <none>
 */

signed __int64 __fastcall PpmGetIdleGenerationCounter(__int64 a1)
{
  signed __int64 result; // rax
  signed __int64 v2; // rtt
  unsigned __int64 v3; // rax

  _m_prefetchw((const void *)(a1 + 35056));
  result = *(_QWORD *)(a1 + 35056);
  do
  {
    v2 = result;
    result = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 35056), result, result);
  }
  while ( v2 != result );
  if ( (result & 1) == 0 )
  {
    return 0LL;
  }
  if ( result && *(_DWORD *)(a1 + 35248) == 3 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 35984) + 8LL * DWORD2(xmmword_140E3F048));
    if ( (v3 & 1) != 0 )
    {
      return v3 >> 1;
    }
    return 0LL;
  }
  return result;
}
