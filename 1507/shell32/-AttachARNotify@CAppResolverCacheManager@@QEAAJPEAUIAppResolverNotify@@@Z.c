/*
 * XREFs of ?AttachARNotify@CAppResolverCacheManager@@QEAAJPEAUIAppResolverNotify@@@Z @ 0x180139250
 * Callers:
 *     ?RegisterARNotify@CAppResolver@@UEAAJPEAUIAppResolverNotify@@@Z @ 0x180138C80 (-RegisterARNotify@CAppResolver@@UEAAJPEAUIAppResolverNotify@@@Z.c)
 * Callees:
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x180139AC4 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 */

__int64 __fastcall CAppResolverCacheManager::AttachARNotify(
        CAppResolverCacheManager *this,
        struct IAppResolverNotify *a2)
{
  bool v4; // bl

  v4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  *((_QWORD *)this + 4) = a2;
  if ( *((_BYTE *)this + 48) )
    v4 = a2 != 0LL;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  if ( v4 )
    CAppResolverCacheManager::RegisterShortcutHotKeys(this);
  return 0LL;
}
