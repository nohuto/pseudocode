/*
 * XREFs of ?PauseNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x1805A192C
 * Callers:
 *     ?PauseNotifications@CAppResolver@@UEAAJXZ @ 0x180597EB0 (-PauseNotifications@CAppResolver@@UEAAJXZ.c)
 * Callees:
 *     ?StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ @ 0x1800BC1E4 (-StopMonitoring@CRegistryPackageChangeListenerBase@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z @ 0x1805A24B8 (-_PauseResumeDiskNotifications@CAppResolverCacheManager@@AEAAJ_N@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::PauseNotifications(CAppResolverCacheManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CAppResolverCacheManager::_PauseResumeDiskNotifications(this, 1);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      745LL,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v2);
  CRegistryPackageChangeListenerBase::StopMonitoring((CAppResolverCacheManager *)((char *)this + 704));
  CRegistryPackageChangeListenerBase::StopMonitoring((CAppResolverCacheManager *)((char *)this + 792));
  return v3;
}
