/*
 * XREFs of ??0?$CThreadAffineObjectWithDUIResource@$E?g_drmLauncherApps@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18010BD44
 * Callers:
 *     ??0CStartMenuApps@@QEAA@XZ @ 0x18010BEB8 (--0CStartMenuApps@@QEAA@XZ.c)
 *     ??0CImmersiveLauncherApps@@QEAA@XZ @ 0x18028CD40 (--0CImmersiveLauncherApps@@QEAA@XZ.c)
 *     ??0CSearchButton@@QEAA@XZ @ 0x18029ACEC (--0CSearchButton@@QEAA@XZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

_DWORD *__fastcall CThreadAffineObjectWithDUIResource<CDUIResourceManager g_drmLauncherApps>::CThreadAffineObjectWithDUIResource<CDUIResourceManager g_drmLauncherApps>(
        _DWORD *a1,
        __int64 a2,
        int a3)
{
  *a1 = -2147024875;
  a1[1] = 2;
  a1[2] = a3;
  if ( (a3 & 1) == 0 )
    *a1 = CDUIResourceManager::InitThread((__int64)&g_drmLauncherApps, 2u);
  return a1;
}
