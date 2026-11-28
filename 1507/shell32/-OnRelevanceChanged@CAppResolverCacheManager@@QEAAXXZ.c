/*
 * XREFs of ?OnRelevanceChanged@CAppResolverCacheManager@@QEAAXXZ @ 0x1805A1884
 * Callers:
 *     ?_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z @ 0x18007BF10 (-_s_UANotifyCB@CAppResolverCacheManager@@CAHPEAXPEBU_GUID@@PEBGW4tagUAEVENT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIAppResolverRankEventSink@@@?$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B16A0 (--$As@UIAppResolverRankEventSink@@@-$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft.c)
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800B67D0 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CAppResolverCacheManager::OnRelevanceChanged(CAppResolverCacheManager *this)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( IsXamlStartMenuEnabled() )
  {
    v4 = 0LL;
    v2 = Microsoft::WRL::ComPtr<ITileDataLayerAppResolverReconciler>::As<IAppResolverRankEventSink>(
           (_QWORD *)this + 109,
           &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
      if ( v2 >= 0 )
      {
LABEL_7:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v4);
        return;
      }
      v3 = 367LL;
    }
    else
    {
      v3 = 365LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v3,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_7;
  }
}
