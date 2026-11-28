/*
 * XREFs of ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$E?g_drmLauncherApps@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x18010BD20
 * Callers:
 *     ?Initialize@CStartMenuApps@@UEAAJXZ @ 0x18010BE60 (-Initialize@CStartMenuApps@@UEAAJXZ.c)
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

__int64 __fastcall CThreadAffineObjectWithDUIResource<CDUIResourceManager g_drmLauncherApps>::_EnsureInitializedDUI(
        unsigned int *a1)
{
  if ( *a1 == -2147024875 )
    *a1 = CDUIResourceManager::InitThread((__int64)&g_drmLauncherApps, a1[1]);
  return *a1;
}
