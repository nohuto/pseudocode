/*
 * XREFs of ?ReleaseSwapoutLock@CTileCache@@UEAAJXZ @ 0x1801BA110
 * Callers:
 *     ?FinalRelease@CTileCacheLogoWriter@@MEAAXXZ @ 0x1801B9D20 (-FinalRelease@CTileCacheLogoWriter@@MEAAXXZ.c)
 *     ?FinalRelease@CTileCacheTickleWriter@@MEAAXXZ @ 0x180319720 (-FinalRelease@CTileCacheTickleWriter@@MEAAXXZ.c)
 * Callees:
 *     ?ProcessAccessTracking@CTileCache@@IEAAX_N@Z @ 0x1801024A0 (-ProcessAccessTracking@CTileCache@@IEAAX_N@Z.c)
 */

__int64 __fastcall CTileCache::ReleaseSwapoutLock(CTileCache *this)
{
  *((_DWORD *)this + 39) = 0;
  CTileCache::ProcessAccessTracking((CTileCache *)((char *)this - 16), 1);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  return 0LL;
}
