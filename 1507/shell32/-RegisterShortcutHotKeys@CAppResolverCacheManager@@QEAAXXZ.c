/*
 * XREFs of ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x180139AC4
 * Callers:
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138F48 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?AttachARNotify@CAppResolverCacheManager@@QEAAJPEAUIAppResolverNotify@@@Z @ 0x180139250 (-AttachARNotify@CAppResolverCacheManager@@QEAAJPEAUIAppResolverNotify@@@Z.c)
 * Callees:
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800A5FF0 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?GetShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800A69E0 (-GetShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x1805A1CC0 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 */

void __fastcall CAppResolverCacheManager::RegisterShortcutHotKeys(CAppResolverCacheManager *this)
{
  char *v1; // r12
  struct CCacheInstance *CacheInstance; // rax
  CCacheInstance *v4; // rsi
  const struct CCacheShortcut *v5; // r13
  int v6; // ebx
  __int64 v7; // rbp
  int ShortcutCount; // eax
  bool v9; // r9
  __int64 v10; // r14
  __int64 v11; // rax
  int v12; // ecx
  unsigned int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rcx
  char *v17; // rax
  char *v18; // r14
  int v19; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+80h] [rbp+18h]

  v1 = 0LL;
  if ( *((_QWORD *)this + 4) )
  {
    CacheInstance = CAppResolverCacheManager::GetCacheInstance(this);
    v4 = CacheInstance;
    if ( CacheInstance )
    {
      v5 = (const struct CCacheShortcut *)*((_QWORD *)CacheInstance + 2);
      v6 = 0;
      v19 = 0;
      v7 = 0LL;
      ShortcutCount = CCacheInstance::GetShortcutCount(CacheInstance);
      v10 = ShortcutCount;
      v20 = ShortcutCount;
      if ( ShortcutCount > 0 )
      {
        do
        {
          if ( v7 < 0 )
            break;
          v11 = *((_QWORD *)v4 + 4);
          v12 = v11 ? *(_DWORD *)(v11 + 48) : 0;
          if ( v6 >= v12 )
            break;
          v13 = *(_DWORD *)(v11 + 44);
          v14 = v13 == -1 ? 0LL : *((_QWORD *)v4 + 2) + v13;
          if ( *(_DWORD *)(v14 + 4 * v7) == -1 )
            break;
          v15 = *((_QWORD *)v4 + 2) + *(unsigned int *)(v14 + 4 * v7);
          if ( !v15 )
            break;
          if ( *(_WORD *)(v15 + 68) )
          {
            EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
            v16 = *((_QWORD *)this + 4);
            if ( v16 )
            {
              if ( *(_DWORD *)(v15 + 12) != -1 )
                v1 = (char *)v5 + *(unsigned int *)(v15 + 12);
              if ( *(_DWORD *)(v15 + 8) == -1 )
                v17 = 0LL;
              else
                v17 = (char *)v5 + *(unsigned int *)(v15 + 8);
              if ( *((_DWORD *)v17 + 2) == -1 )
                v18 = 0LL;
              else
                v18 = (char *)v5 + *((unsigned int *)v17 + 2);
              (*(void (__fastcall **)(__int64, _QWORD, char *, char *, int))(*(_QWORD *)v16 + 32LL))(
                v16,
                *(unsigned __int16 *)(v15 + 68),
                v18,
                v1,
                1);
              v6 = v19;
              v1 = 0LL;
              v10 = v20;
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
          }
          if ( *(_DWORD *)(v15 + 40) != -1 )
          {
            if ( (const struct CCacheShortcut *)((char *)v5 + *(unsigned int *)(v15 + 40)) )
              AppResolverCacheHelpers::RegisterDarwinLink((AppResolverCacheHelpers *)v15, v5, 0LL, v9);
          }
          ++v6;
          ++v7;
          v19 = v6;
        }
        while ( v7 < v10 );
      }
      CCacheInstance::Release(v4);
    }
  }
}
