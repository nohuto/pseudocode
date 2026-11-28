/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805A2090
 * Callers:
 *     <none>
 * Callees:
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800C6A2C (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z @ 0x1801385A8 (-AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z.c)
 *     ??1?$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ @ 0x180138624 (--1-$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ.c)
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180139698 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_44f07c8b6faf9f043e539cfe6551a376_>::Run(
        __int64 a1)
{
  int updated; // eax
  volatile int *v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CAppResolverCacheManager *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  if ( (int)AcquireExistingAppResolverCache(&v6) < 0 )
  {
    AppResolverTraceInfo((wchar_t *)L"-ARC: abort RefreshCache because the cache object has already been shut down");
  }
  else
  {
    updated = CAppResolverCacheManager::UpdateCache((__int64)v6, *(_DWORD *)(a1 + 16));
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1038LL,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)updated);
  }
  return ATL::CComPtr<CAppResolverCacheManager>::~CComPtr<CAppResolverCacheManager>(&v6, v3);
}
