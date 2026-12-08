/*
 * XREFs of _EnsureDpiDepSysMetCacheForPlateau
 * Callers:
 *     GetDpiDependentMetric
 *     NtUserEnsureDpiDepSysMetCacheForPlateau
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiCacheIndex
 */

__int64 __fastcall EnsureDpiDepSysMetCacheForPlateau(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  int DpiCacheIndex; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v7; // esi
  __int64 v8; // rdi
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx

  v2 = a1;
  DpiCacheIndex = GetDpiCacheIndex(a1, a2);
  if ( DpiCacheIndex == -1 )
  {
    return 0LL;
  }
  v7 = 0;
  v8 = 120LL * DpiCacheIndex + 2284;
  do
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(v5, v4) + 21040);
    if ( *(_DWORD *)(v8 + v5) == -1 )
    {
      v9 = ScaleSystemMetricForDPIWithoutCache(v7, v2);
      v5 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21040);
      *(_DWORD *)(v8 + v5) = v9;
    }
    ++v7;
    v8 += 4LL;
  }
  while ( v7 < 0x1E );
  return 1LL;
}
