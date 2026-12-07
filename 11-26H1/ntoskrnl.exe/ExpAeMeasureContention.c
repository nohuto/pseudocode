/*
 * XREFs of ExpAeMeasureContention
 * Callers:
 *     ExpAeThresholdInitialization
 *     ExpAeThresholdInitWorker
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall ExpAeMeasureContention(__int64 *a1)
{
  unsigned __int64 v1; // r9
  signed __int64 v2; // rax
  __int64 v3; // rtt
  signed __int64 v4; // rdx

  v1 = __rdtsc();
  _m_prefetchw(a1);
  v3 = *a1;
  v2 = _InterlockedCompareExchange64(a1, *a1 + 1, *a1);
  if ( v3 != v2 )
  {
    do
    {
      v4 = v2;
      v2 = _InterlockedCompareExchange64(a1, v2 + 1, v2);
    }
    while ( v2 != v4 );
  }
  return __rdtsc() - v1;
}
