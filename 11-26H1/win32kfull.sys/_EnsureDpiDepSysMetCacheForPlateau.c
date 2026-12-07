/*
 * XREFs of _EnsureDpiDepSysMetCacheForPlateau
 * Callers:
 *     GetDpiDependentMetric
 *     NtUserEnsureDpiDepSysMetCacheForPlateau
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetDpiCacheIndex
 */

__int64 __fastcall EnsureDpiDepSysMetCacheForPlateau(int a1)
{
  unsigned __int16 v1; // bp
  int DpiCacheIndex; // eax
  unsigned int v4; // esi
  __int64 v5; // rdi
  int v6; // ebx

  v1 = a1;
  DpiCacheIndex = GetDpiCacheIndex(a1);
  if ( DpiCacheIndex == -1 )
  {
    return 0LL;
  }
  v4 = 0;
  v5 = 120LL * DpiCacheIndex + 2284;
  do
  {
    if ( *(_DWORD *)(v5 + *(_QWORD *)(W32GetUserSessionState() + 21040)) == -1 )
    {
      v6 = ScaleSystemMetricForDPIWithoutCache(v4, v1);
      *(_DWORD *)(v5 + *(_QWORD *)(W32GetUserSessionState() + 21040)) = v6;
    }
    ++v4;
    v5 += 4LL;
  }
  while ( v4 < 0x1E );
  return 1LL;
}
