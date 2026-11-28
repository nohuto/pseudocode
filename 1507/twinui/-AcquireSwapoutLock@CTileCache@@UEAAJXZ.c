/*
 * XREFs of ?AcquireSwapoutLock@CTileCache@@UEAAJXZ @ 0x180318D50
 * Callers:
 *     ?InitialAddRef@CTileCacheLogoWriter@@MEAAXXZ @ 0x1801B9D00 (-InitialAddRef@CTileCacheLogoWriter@@MEAAXXZ.c)
 *     ?InitialAddRef@CTileCacheTickleWriter@@MEAAXXZ @ 0x18031B5C0 (-InitialAddRef@CTileCacheTickleWriter@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCache::AcquireSwapoutLock(CTileCache *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  *((_BYTE *)this + 152) = 1;
  *((_DWORD *)this + 39) = GetCurrentThreadId();
  return 0LL;
}
