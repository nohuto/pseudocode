/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$E?g_resmgrSplashScreenDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1801BF560
 * Callers:
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$2 @ 0x180164CAD (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$2.c)
 *     _CSplashScreenUIController::_CSplashScreenUIController_::_1_::dtor$2 @ 0x180164D1D (_CSplashScreenUIController--_CSplashScreenUIController_--_1_--dtor$2.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrSplashScreenDUI>::~CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrSplashScreenDUI>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrSplashScreenDUI);
    *a1 = -2147024875;
  }
}
