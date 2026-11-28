/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$E?g_appCrashUIResourceManager@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1803F59D0
 * Callers:
 *     _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$1 @ 0x1803F5946 (_ComponentUIHostedAppFrame--ComponentUIHostedAppFrame_--_1_--dtor$1.c)
 *     _ComponentUIHostedAppFrame::_ComponentUIHostedAppFrame_::_1_::dtor$1 @ 0x1803F5C8C (_ComponentUIHostedAppFrame--_ComponentUIHostedAppFrame_--_1_--dtor$1.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<CDUIResourceManager g_appCrashUIResourceManager>::~CThreadAffineObjectWithDUIResource<CDUIResourceManager g_appCrashUIResourceManager>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread(g_appCrashUIResourceManager);
    *a1 = -2147024875;
  }
}
