/*
 * XREFs of StateRepoNewMenuCache_RebuildCacheAsync @ 0x1801E4A40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18002E9B8 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ @ 0x1804E0DC8 (-RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ.c)
 */

__int64 StateRepoNewMenuCache_RebuildCacheAsync()
{
  bool v0; // bl
  StateRepoNewMenuCache *Instance; // rax
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AcquireSRWLockShared(&StateRepoNewMenuCache::s_srwLockInstance);
  v0 = StateRepoNewMenuCache::s_instance != 0LL;
  ReleaseSRWLockShared(&StateRepoNewMenuCache::s_srwLockInstance);
  if ( v0 )
  {
    Instance = StateRepoNewMenuCache::GetInstance();
    if ( !Instance )
    {
      v2 = -2147024882;
      v3 = 626LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)(unsigned int)v2);
      return (unsigned int)v2;
    }
    v2 = StateRepoNewMenuCache::RebuildCacheAsync(Instance);
    if ( v2 < 0 )
    {
      v3 = 627LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
