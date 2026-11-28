/*
 * XREFs of ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1801392C0
 * Callers:
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800C7664 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?GetTileDataLayerTranslator@CAppResolver@@UEAAJPEAPEAUIWin32TileDataLayerTranslator@@@Z @ 0x180138950 (-GetTileDataLayerTranslator@CAppResolver@@UEAAJPEAPEAUIWin32TileDataLayerTranslator@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1800B2BCC (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B2CE0 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VProgramTrackingProvider@@UIProgramTrackingProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIProgramTrackingProvider@@@Z @ 0x180153BC4 (--$MakeAndInitialize@VProgramTrackingProvider@@UIProgramTrackingProvider@@@Details@WRL@Microsoft.c)
 *     ?TileDataLayerListener_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAPEAUITileDataLayerListener@@@Z @ 0x180153DE4 (-TileDataLayerListener_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAPEAUITileDataLayerListe.c)
 *     ??$MakeAndInitialize@VImmersivePlacesReader@@UIImmersivePlacesReader@@@Details@WRL@Microsoft@@YAJPEAPEAUIImmersivePlacesReader@@@Z @ 0x180154B08 (--$MakeAndInitialize@VImmersivePlacesReader@@UIImmersivePlacesReader@@@Details@WRL@Microsoft@@YA.c)
 *     ??$MakeAndInitialize@VDesktopAppRankProvider@@UIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppRankProvider@@@Z @ 0x180154D6C (--$MakeAndInitialize@VDesktopAppRankProvider@@UIAppRankProvider@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ??$MakeAndInitialize@VJumpListProvider@@UIJumpListProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIJumpListProvider@@@Z @ 0x180155034 (--$MakeAndInitialize@VJumpListProvider@@UIJumpListProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIJ.c)
 *     ??$MakeAndInitialize@VAppsFolderManager@@UIAppsFolderManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppsFolderManager@@@Z @ 0x1801551A0 (--$MakeAndInitialize@VAppsFolderManager@@UIAppsFolderManager@@@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ??$MakeAndInitialize@VTaskbarPinListManager@@UITaskbarPinListManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITaskbarPinListManager@@@Z @ 0x180155310 (--$MakeAndInitialize@VTaskbarPinListManager@@UITaskbarPinListManager@@@Details@WRL@Microsoft@@YA.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E5790 (--1-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E579C (--1-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E57A8 (--1-$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUITileViewInformation@@XZ @ 0x1801E87EC (--B-$ComPtrRef@V-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAP.c)
 *     ??$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDataLayerFactory@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIViewPinUnpinController@@@WRL@Microsoft@@@012@$$QEAPEAUITileDataLayerFactory@@@Z @ 0x1805A043C (--$MakeAndInitialize@VViewPinUnpinController@@UIViewPinUnpinController@@PEAUITileDa_ea_1805A043C.c)
 *     ?TileDataLayerAppResolverReconciler_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAUIImmersivePlacesReader@@PEAUIAppRankProvider@@PEAUITileDataLayerListener@@PEAUITaskbarPinListManager@@PEAUIAppsFolderManager@@PEAUIJumpListProvider@@PEAUIProgramTrackingProvider@@PEAUIViewPinUnpinController@@PEAPEAUITileDataLayerAppResolverReconciler@@@Z @ 0x1805B6320 (-TileDataLayerAppResolverReconciler_CreateInstance@@YAJPEAUITileDataLayerProvider@@PEAUIImmersiv.c)
 *     ?GetTileDataLayerFactory@SharedStartModel@@YAJW4_StockTileDataLayerFactoryType@@PEAPEAUITileDataLayerFactory@@@Z @ 0x1805C0B2C (-GetTileDataLayerFactory@SharedStartModel@@YAJW4_StockTileDataLayerFactoryType@@PEAPEAUITileData.c)
 */

__int64 __fastcall CAppResolverCacheManager::EnsureTiledataLayerAdapter(CAppResolverCacheManager *this)
{
  __int64 *v1; // rdi
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rcx
  int TileDataLayerFactory; // eax
  int Instance; // eax
  __int64 v16; // rdx
  _QWORD *v18; // [rsp+50h] [rbp-9h] BYREF
  struct ITileDataLayerProvider *v19; // [rsp+58h] [rbp-1h] BYREF
  struct ITileDataLayerListener *v20; // [rsp+60h] [rbp+7h] BYREF
  struct IAppRankProvider *v21; // [rsp+68h] [rbp+Fh] BYREF
  struct IImmersivePlacesReader *v22; // [rsp+70h] [rbp+17h] BYREF
  struct ITaskbarPinListManager *v23; // [rsp+78h] [rbp+1Fh] BYREF
  struct IProgramTrackingProvider *v24; // [rsp+80h] [rbp+27h] BYREF
  struct IJumpListProvider *v25; // [rsp+88h] [rbp+2Fh] BYREF
  struct IAppsFolderManager *v26; // [rsp+90h] [rbp+37h] BYREF
  struct IViewPinUnpinController *v27; // [rsp+98h] [rbp+3Fh] BYREF
  _QWORD *v28; // [rsp+A0h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v1 = (__int64 *)((char *)this + 872);
  if ( !*((_QWORD *)this + 109) )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v19);
    v3 = TileDataLayerProvider_CreateInstance(v2, &v19);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x506,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v3);
LABEL_33:
      Microsoft::WRL::ComPtr<ITileDataLayerProvider>::~ComPtr<ITileDataLayerProvider>(&v19);
      return v4;
    }
    v22 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v22);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<ImmersivePlacesReader,IImmersivePlacesReader>(&v22);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x508,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v5);
LABEL_32:
      Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v22);
      goto LABEL_33;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v21);
    v6 = Microsoft::WRL::Details::MakeAndInitialize<DesktopAppRankProvider,IAppRankProvider>(&v21);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x66,
        (__int64)"shell\\shell32\\tiledatalayerappresolverreconcilerextensions.cpp",
        (const char *)(unsigned int)v6);
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x50A,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)v4);
LABEL_31:
      Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v21);
      goto LABEL_32;
    }
    v20 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
    v7 = TileDataLayerListener_CreateInstance(v19, &v20);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x50C,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v7);
LABEL_30:
      Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v20);
      goto LABEL_31;
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v23);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<TaskbarPinListManager,ITaskbarPinListManager>(&v23);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x50E,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v8);
LABEL_29:
      Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v23);
      goto LABEL_30;
    }
    v26 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v26);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<AppsFolderManager,IAppsFolderManager>(&v26);
    v4 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x510,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v9);
LABEL_28:
      Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v26);
      goto LABEL_29;
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v25);
    v10 = Microsoft::WRL::Details::MakeAndInitialize<JumpListProvider,IJumpListProvider>(&v25);
    v4 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x512,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v10);
LABEL_27:
      Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v25);
      goto LABEL_28;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v24);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<ProgramTrackingProvider,IProgramTrackingProvider>(&v24);
    v4 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x514,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v11);
LABEL_26:
      Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v24);
      goto LABEL_27;
    }
    v28 = 0LL;
    v18 = &v28;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITileViewInformation>>::operator ITileViewInformation * *(&v18);
    TileDataLayerFactory = SharedStartModel::GetTileDataLayerFactory(v13, v12);
    v4 = TileDataLayerFactory;
    if ( TileDataLayerFactory < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x517,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)TileDataLayerFactory);
LABEL_25:
      Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v28);
      goto LABEL_26;
    }
    v27 = 0LL;
    v18 = v28;
    Instance = Microsoft::WRL::Details::MakeAndInitialize<ViewPinUnpinController,IViewPinUnpinController,ITileDataLayerFactory *>(
                 &v27,
                 &v18);
    v4 = Instance;
    if ( Instance < 0 )
    {
      v16 = 1305LL;
LABEL_24:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v16,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v27);
      goto LABEL_25;
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(v1);
    Instance = TileDataLayerAppResolverReconciler_CreateInstance(
                 v19,
                 v22,
                 v21,
                 v20,
                 v23,
                 v26,
                 v25,
                 v24,
                 v27,
                 (struct ITileDataLayerAppResolverReconciler **)v1);
    v4 = Instance;
    if ( Instance < 0 )
    {
      v16 = 1317LL;
      goto LABEL_24;
    }
    Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v27);
    Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v28);
    Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v24);
    Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v25);
    Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v26);
    Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v23);
    Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v20);
    Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v21);
    Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v22);
    Microsoft::WRL::ComPtr<ITileDataLayerProvider>::~ComPtr<ITileDataLayerProvider>(&v19);
  }
  return 0LL;
}
