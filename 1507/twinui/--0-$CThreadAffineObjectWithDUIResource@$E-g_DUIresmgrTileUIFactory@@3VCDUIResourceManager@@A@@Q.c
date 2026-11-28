/*
 * XREFs of ??0?$CThreadAffineObjectWithDUIResource@$E?g_DUIresmgrTileUIFactory@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18012DE44
 * Callers:
 *     ??0CTileUIFactory@@QEAA@XZ @ 0x18012DD84 (--0CTileUIFactory@@QEAA@XZ.c)
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x18034105C (--0CAppListTileFactory@@QEAA@XZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

_DWORD *__fastcall CThreadAffineObjectWithDUIResource<CDUIResourceManager g_DUIresmgrTileUIFactory>::CThreadAffineObjectWithDUIResource<CDUIResourceManager g_DUIresmgrTileUIFactory>(
        _DWORD *a1,
        __int64 a2,
        int a3)
{
  *a1 = -2147024875;
  a1[1] = 65538;
  a1[2] = a3;
  if ( (a3 & 1) == 0 )
    *a1 = CDUIResourceManager::InitThread((__int64)g_DUIresmgrTileUIFactory, 0x10002u);
  return a1;
}
