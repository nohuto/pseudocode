/*
 * XREFs of FsRtlpComputeLargeRatio
 * Callers:
 *     FsRtlpOplockPerfInitializeLatencyInfo
 *     FsRtlpOplockPerfSummarizeData
 * Callees:
 *     <none>
 */

__int64 __fastcall FsRtlpComputeLargeRatio(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  bool v5; // zf
  __int64 v6; // rcx
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r8

  v3 = a2;
  if ( !a3 )
  {
    return 0LL;
  }
  if ( a1 <= (0x7FFFFFFFFFFFFFFFLL - a3 / 2) / a2 )
  {
    return (v3 * a1 + a3 / 2) / a3;
  }
  do
  {
    if ( v3 <= 0 )
    {
      break;
    }
    v5 = a3 == 0;
    if ( a3 <= 0 )
    {
      goto LABEL_7;
    }
    v6 = a3;
    v7 = (__int64)((unsigned __int128)(v3 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    v3 = (v7 >> 63) + v7;
    v8 = (__int64)((unsigned __int128)(a3 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    a3 = (v8 >> 63) + v8;
  }
  while ( a1 > (0x7FFFFFFFFFFFFFFFLL - v6 / 20) / v3 );
  v5 = a3 == 0;
LABEL_7:
  if ( !v5 )
  {
    return (v3 * a1 + a3 / 2) / a3;
  }
  else
  {
    return 0LL;
  }
}
