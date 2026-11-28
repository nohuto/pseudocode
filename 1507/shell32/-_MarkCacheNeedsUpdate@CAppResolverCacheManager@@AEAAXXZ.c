/*
 * XREFs of ?_MarkCacheNeedsUpdate@CAppResolverCacheManager@@AEAAXXZ @ 0x180139A70
 * Callers:
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180139698 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppResolverCacheManager::_MarkCacheNeedsUpdate(CAppResolverCacheManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  _DWORD *v3; // rbx
  __int64 v4; // rax

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v3 = (_DWORD *)((char *)this + 296);
  v4 = 10LL;
  do
  {
    if ( *v3 != 3 )
      *v3 = 0;
    ++v3;
    --v4;
  }
  while ( v4 );
  LeaveCriticalSection(v1);
}
