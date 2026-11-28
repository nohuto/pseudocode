/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$E?g_resmgrBarricadeDUI@@3VCDUIResourceManager@@A@@QEAA@XZ @ 0x1803D854C
 * Callers:
 *     _CBarricadePage::CBarricadePage_::_1_::dtor$1 @ 0x1803D77D8 (_CBarricadePage--CBarricadePage_--_1_--dtor$1.c)
 *     _CBarricadePage::_CBarricadePage_::_1_::dtor$1 @ 0x1803E1255 (_CBarricadePage--_CBarricadePage_--_1_--dtor$1.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrBarricadeDUI>::~CThreadAffineObjectWithDUIResource<CDUIResourceManager g_resmgrBarricadeDUI>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrBarricadeDUI);
    *a1 = -2147024875;
  }
}
