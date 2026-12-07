/*
 * XREFs of ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ
 * Callers:
 *     StateRepoNewMenuCache_EnsureCacheAsync
 *     StateRepoNewMenuCache_GetNewMenuEntries
 *     StateRepoNewMenuCache_RebuildCacheAsync
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Initialize@StateRepoNewMenuCache@@AEAAJPEA_N@Z
 *     ?RebuildCacheAsync@StateRepoNewMenuCache@@QEAAJXZ
 */

struct StateRepoNewMenuCache *StateRepoNewMenuCache::GetInstance(void)
{
  StateRepoNewMenuCache *v0; // rbx
  int v2; // eax
  StateRepoNewMenuCache *v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v5; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(&StateRepoNewMenuCache::s_srwLockInstance);
  v0 = StateRepoNewMenuCache::s_instance;
  if ( !StateRepoNewMenuCache::s_instance )
  {
    v3 = (StateRepoNewMenuCache *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v0 = v3;
    if ( v3 )
    {
      *((_DWORD *)v3 + 13) = 0;
      *(_QWORD *)v3 = 0LL;
      *((_QWORD *)v3 + 1) = 0LL;
      *((_QWORD *)v3 + 2) = 0LL;
      *((_QWORD *)v3 + 3) = 0LL;
      *((_QWORD *)v3 + 4) = 0LL;
      *((_QWORD *)v3 + 5) = 0LL;
      *((_DWORD *)v3 + 12) = 15000;
      *((_DWORD *)v3 + 13) = SHTaskPoolGetUniqueContext();
    }
    else
    {
      v0 = 0LL;
    }
    StateRepoNewMenuCache::s_instance = v0;
  }
  v5 = 0;
  if ( v0 )
  {
    if ( (int)StateRepoNewMenuCache::Initialize(v0, &v5) >= 0 && v5 )
    {
      v2 = StateRepoNewMenuCache::RebuildCacheAsync(StateRepoNewMenuCache::s_instance);
      if ( v2 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          53LL,
          (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
          (const char *)(unsigned int)v2);
      }
    }
    v0 = StateRepoNewMenuCache::s_instance;
  }
  ReleaseSRWLockExclusive(&StateRepoNewMenuCache::s_srwLockInstance);
  return v0;
}
