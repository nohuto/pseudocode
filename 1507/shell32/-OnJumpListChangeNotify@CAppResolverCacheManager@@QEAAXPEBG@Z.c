/*
 * XREFs of ?OnJumpListChangeNotify@CAppResolverCacheManager@@QEAAXPEBG@Z @ 0x1800C7B58
 * Callers:
 *     ?_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z @ 0x1800AFBA4 (-_OnAssocChangeNotify@CAppResolverNotifyWnd@@AEAAJPEAXK@Z.c)
 * Callees:
 *     ?JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x18004C150 (-JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIAppResolverRankEventSink@@@?$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppResolverRankEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B16A0 (--$As@UIAppResolverRankEventSink@@@-$ComPtr@UITileDataLayerAppResolverReconciler@@@WRL@Microsoft.c)
 *     ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800B67D0 (-IsXamlStartMenuEnabled@@YA_NXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801EFE34 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CAppResolverCacheManager::OnJumpListChangeNotify(
        CAppResolverCacheManager *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *); // rdi
  TileDataLayerAppResolverReconciler *v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    if ( !IsXamlStartMenuEnabled() )
      return;
    v7 = 0LL;
    v4 = Microsoft::WRL::ComPtr<ITileDataLayerAppResolverReconciler>::As<IAppResolverRankEventSink>(
           (_QWORD *)this + 109,
           (__int64 *)&v7);
    if ( v4 >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(TileDataLayerAppResolverReconciler *, const unsigned __int16 *))(*(_QWORD *)v7 + 40LL);
      if ( v6 == TileDataLayerAppResolverReconciler::JumplistChangedForItem )
        v4 = TileDataLayerAppResolverReconciler::JumplistChangedForItem(v7, a2);
      else
        v4 = v6(v7, a2);
      if ( v4 >= 0 )
        goto LABEL_11;
      v5 = 346LL;
    }
    else
    {
      v5 = 344LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v4,
      (int)v7);
LABEL_11:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
    return;
  }
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0x163,
    (unsigned int)"shell\\shell32\\appresolvercache.cpp",
    (const char *)0x80004001LL,
    (int)v7);
}
