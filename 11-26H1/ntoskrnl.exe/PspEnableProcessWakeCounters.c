/*
 * XREFs of PspEnableProcessWakeCounters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PspEnableProcessWakeCounters(__int64 a1)
{
  __int64 v1; // r9
  __int64 i; // r8
  unsigned __int32 v3; // eax
  unsigned __int32 v4; // ett
  unsigned __int32 v5; // eax
  unsigned __int32 v6; // ett

  v1 = *(_QWORD *)(a1 + 672);
  if ( (*(_DWORD *)(v1 + 1552) & 0x1000) == 0 )
  {
    for ( i = 0LL; i != 7; ++i )
    {
      _m_prefetchw((const void *)(a1 + 4 * i + 1832));
      v3 = *(_DWORD *)(a1 + 4 * i + 1832);
      do
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 4 * i + 1832), v3 | 0x80000000, v3);
      }
      while ( v4 != v3 );
      *(_QWORD *)(v1 + 8 * i + 1120) += v3;
    }
    _m_prefetchw((const void *)(a1 + 1868));
    v5 = *(_DWORD *)(a1 + 1868);
    do
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1868), v5 | 0x80000000, v5);
    }
    while ( v6 != v5 );
    *(_QWORD *)(v1 + 1176) += v5;
  }
  return 0LL;
}
