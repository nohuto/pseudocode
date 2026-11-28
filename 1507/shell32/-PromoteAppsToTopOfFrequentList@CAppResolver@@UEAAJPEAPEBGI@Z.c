/*
 * XREFs of ?PromoteAppsToTopOfFrequentList@CAppResolver@@UEAAJPEAPEBGI@Z @ 0x180597F10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PromoteAppsToTopOfFrequentList@CAppResolverCacheManager@@QEAAJPEAPEBGI@Z @ 0x1805A1ACC (-PromoteAppsToTopOfFrequentList@CAppResolverCacheManager@@QEAAJPEAPEBGI@Z.c)
 */

__int64 __fastcall CAppResolver::PromoteAppsToTopOfFrequentList(
        CAppResolverCacheManager **this,
        const unsigned __int16 **a2,
        unsigned int a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = CAppResolverCacheManager::PromoteAppsToTopOfFrequentList(this[5], a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x700,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v3);
  return v4;
}
