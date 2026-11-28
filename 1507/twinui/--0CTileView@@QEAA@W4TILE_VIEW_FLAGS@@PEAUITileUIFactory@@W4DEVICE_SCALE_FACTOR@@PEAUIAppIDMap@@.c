/*
 * XREFs of ??0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@@Z @ 0x180118F70
 * Callers:
 *     ??0CStartMenuView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@PEAUIStartMenuViewSink@@@Z @ 0x180130C20 (--0CStartMenuView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppID.c)
 *     ??0CStartScreenView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@@Z @ 0x1802C8008 (--0CStartScreenView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIApp.c)
 *     ??0CPickerView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@@Z @ 0x1802C9284 (--0CPickerView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18005DC44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CTickle@@QEAA@XZ @ 0x18011F350 (--0CTickle@@QEAA@XZ.c)
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 *     ?GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z @ 0x180120648 (-GetBool@CLauncherSettings@@QEBA_NPEBG_N@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileView@@UIGridDuiServices@@UIInputObject@@UIGridRearrangeEngineHost@@UITileViewAnimationElementProvider@@UIGridSQMProvider@@UIOleWindow@@UIPopupEventHandler@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherMultiControl@@UITileViewOptimization@@UITickleHost@@UIZoomHost@@UIViewChangesListener@@UIGridCustomScalingHost@@UIElementAnimationHost@@UIContextMenuCallback@@UIImmersiveAppUninstallFlyoutSink@@@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x180134EB4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$Implements@U-$RuntimeC_ea_180134EB4.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 */

__int64 __fastcall CTileView::CTileView(__int64 a1, int a2, __int64 a3, int a4, __int64 a5, int a6, __int64 a7)
{
  char v11; // al
  char v12; // al
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 *v16; // r14
  int v17; // eax
  struct CTileView *v18; // rcx
  __int64 v19; // rcx
  CLauncherSettings *v20; // rcx
  __int64 v21; // rcx
  __int64 result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileView,IGridDuiServices,IInputObject,IGridRearrangeEngineHost,ITileViewAnimationElementProvider,IGridSQMProvider,IOleWindow,IPopupEventHandler>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherMultiControl,ITileViewOptimization,ITickleHost,IZoomHost,IViewChangesListener,IGridCustomScalingHost,IElementAnimationHost,IContextMenuCallback,IImmersiveAppUninstallFlyoutSink>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileView,IGridDuiServices,IInputObject,IGridRearrangeEngineHost,ITileViewAnimationElementProvider,IGridSQMProvider,IOleWindow,IPopupEventHandler>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherMultiControl,ITileViewOptimization,ITickleHost,IZoomHost,IViewChangesListener,IGridCustomScalingHost,IElementAnimationHost,IContextMenuCallback,IImmersiveAppUninstallFlyoutSink>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_QWORD *)(a1 + 152) = &IBackgroundActivator::`vftable';
  v11 = IsComCtl32Present();
  *(_DWORD *)(a1 + 160) = -2147024875;
  *(_DWORD *)(a1 + 164) = 65538;
  *(_DWORD *)(a1 + 168) = v11 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 160) = CDUIResourceManager::InitThread((__int64)&g_DUIresmgrTileView, 0x10002u);
  v12 = IsComCtl32Present();
  *(_DWORD *)(a1 + 172) = -2147024875;
  *(_DWORD *)(a1 + 176) = 65538;
  *(_DWORD *)(a1 + 180) = v12 == 0 ? 2 : 0;
  *(_DWORD *)(a1 + 172) = CDUIResourceManager::InitThread((__int64)&g_DUIresmgrTileViewGroup, 0x10002u);
  *(_QWORD *)a1 = &CTileView::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileView,IGridDuiServices,IInputObject,IGridRearrangeEngineHost,ITileViewAnimationElementProvider,IGridSQMProvider,IOleWindow,IPopupEventHandler>'};
  *(_QWORD *)(a1 + 8) = &CStartMenuView::`vftable'{for `ITileView'};
  *(_QWORD *)(a1 + 16) = &CTileView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridDuiServices,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IGridRearrangeEngineHost,Microsoft::WRL::Details::InterfaceList<ITileViewAnimationElementProvider,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  *(_QWORD *)(a1 + 24) = &CTileView::`vftable'{for `IInputObject'};
  *(_QWORD *)(a1 + 32) = &CStartMenuView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridRearrangeEngineHost,Microsoft::WRL::Details::InterfaceList<ITileViewAnimationElementProvider,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *(_QWORD *)(a1 + 40) = &CStartMenuView::`vftable'{for `ITileViewAnimationElementProvider'};
  *(_QWORD *)(a1 + 48) = &CTileView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 56) = &CTileView::`vftable'{for `IOleWindow'};
  *(_QWORD *)(a1 + 64) = &CTileView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 72) = &CStartMenuView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherMultiControl,ITileViewOptimization,ITickleHost,IZoomHost,IViewChangesListener,IGridCustomScalingHost,IElementAnimationHost,IContextMenuCallback,IImmersiveAppUninstallFlyoutSink>,Microsoft::WRL::Details::Nil>,1,1>'};
  *(_QWORD *)(a1 + 80) = &CTileView::`vftable'{for `ITileViewOptimization'};
  v13 = a1 + 88;
  *(_QWORD *)(a1 + 88) = &CStartMenuView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITickleHost,Microsoft::WRL::Details::InterfaceList<IZoomHost,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<IGridCustomScalingHost,Microsoft::WRL::Details::InterfaceList<IElementAnimationHost,Microsoft::WRL::Details::InterfaceList<IContextMenuCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  *(_QWORD *)(a1 + 96) = &CTileView::`vftable'{for `IZoomHost'};
  *(_QWORD *)(a1 + 104) = &CTileView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<IGridCustomScalingHost,Microsoft::WRL::Details::InterfaceList<IElementAnimationHost,Microsoft::WRL::Details::InterfaceList<IContextMenuCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *(_QWORD *)(a1 + 112) = &CStartMenuView::`vftable'{for `IGridCustomScalingHost'};
  *(_QWORD *)(a1 + 120) = &CTileView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IElementAnimationHost,Microsoft::WRL::Details::InterfaceList<IContextMenuCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *(_QWORD *)(a1 + 128) = &CTileView::`vftable'{for `IContextMenuCallback'};
  *(_QWORD *)(a1 + 136) = &CTileView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 152) = &CStartMenuView::`vftable';
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 208) = a2;
  *(_DWORD *)(a1 + 212) = a4;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  *(_QWORD *)(a1 + 256) = a3;
  if ( a3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  v14 = a5;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = v14;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 272));
  v15 = a7;
  *(_QWORD *)(a1 + 280) = a7;
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 296) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  `vector constructor iterator'(
    (Microsoft::WRL::WeakRef *)(a1 + 312),
    16LL,
    2,
    (CTTEDPowerMonitor *(__fastcall *)(CTTEDPowerMonitor *))CSafeElementPtr<DirectUI::Element>::CSafeElementPtr<DirectUI::Element>);
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 344) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  v16 = (__int64 *)(a1 + 640);
  *(_QWORD *)(a1 + 368) = 0LL;
  *(_QWORD *)(a1 + 360) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *(_DWORD *)(a1 + 376) = 0;
  *(_DWORD *)(a1 + 380) = -1;
  *(_DWORD *)(a1 + 384) = -1;
  *(_DWORD *)(a1 + 388) = 1;
  *(_DWORD *)(a1 + 392) = 1;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_DWORD *)(a1 + 464) = 0;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_WORD *)(a1 + 504) = 0;
  *(_QWORD *)(a1 + 508) = 0LL;
  *(_QWORD *)(a1 + 520) = 0LL;
  *(_QWORD *)(a1 + 552) = 0LL;
  *(_QWORD *)(a1 + 544) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *(_QWORD *)(a1 + 560) = 0LL;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_DWORD *)(a1 + 592) = 0;
  *(_QWORD *)(a1 + 596) = 31LL;
  *(_QWORD *)(a1 + 608) = 0LL;
  *(_QWORD *)(a1 + 616) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_DWORD *)(a1 + 632) = 0;
  CTickle::CTickle((CTickle *)(a1 + 640));
  v17 = a6;
  *(_DWORD *)(a1 + 840) = 0;
  *(_DWORD *)(a1 + 844) = 0x7FFFFFFF;
  *(_DWORD *)(a1 + 848) = -1;
  *(_QWORD *)(a1 + 856) = 0LL;
  *(_QWORD *)(a1 + 864) = 0LL;
  *(_QWORD *)(a1 + 872) = 0LL;
  *(_QWORD *)(a1 + 880) = 0LL;
  *(_QWORD *)(a1 + 888) = 0LL;
  *(_QWORD *)(a1 + 896) = 0LL;
  *(_QWORD *)(a1 + 904) = 0LL;
  *(_QWORD *)(a1 + 912) = 0LL;
  *(_QWORD *)(a1 + 920) = 0LL;
  *(_QWORD *)(a1 + 928) = 0LL;
  *(_QWORD *)(a1 + 936) = 0LL;
  *(_QWORD *)(a1 + 944) = 0LL;
  *(_QWORD *)(a1 + 952) = 0LL;
  *(_QWORD *)(a1 + 960) = 0LL;
  *(_QWORD *)(a1 + 968) = 0LL;
  *(_QWORD *)(a1 + 976) = 0LL;
  *(_QWORD *)(a1 + 984) = 0LL;
  *(_QWORD *)(a1 + 992) = 0LL;
  *(_QWORD *)(a1 + 1000) = 0LL;
  *(_DWORD *)(a1 + 1016) = v17;
  *(_DWORD *)(a1 + 1020) = v17;
  *(_QWORD *)(a1 + 1008) = 0LL;
  *(_QWORD *)(a1 + 1024) = &CViewSwitchButtonManager::`vftable';
  *(_QWORD *)(a1 + 1040) = 0LL;
  *(_QWORD *)(a1 + 1032) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *(_QWORD *)(a1 + 1048) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *(_QWORD *)(a1 + 1056) = 0LL;
  *(_QWORD *)(a1 + 1064) = 0LL;
  *(_QWORD *)(a1 + 1072) = 0LL;
  *(_QWORD *)(a1 + 1080) = 1080033280LL;
  *(_QWORD *)(a1 + 1088) = 0LL;
  *(_QWORD *)(a1 + 1100) = 0LL;
  *(_QWORD *)(a1 + 1108) = 0LL;
  *(_WORD *)(a1 + 1116) = 0;
  *(_DWORD *)(a1 + 1120) = 0;
  *(_DWORD *)(a1 + 1096) = 0;
  *(_QWORD *)(a1 + 1128) = 0LL;
  *(_QWORD *)(a1 + 1136) = 0LL;
  *(_QWORD *)(a1 + 1144) = 0LL;
  *(_QWORD *)(a1 + 1152) = 0LL;
  *(_QWORD *)(a1 + 1160) = 0LL;
  *(_QWORD *)(a1 + 1168) = 0LL;
  *(_QWORD *)(a1 + 1176) = 1088421888LL;
  *(_BYTE *)(a1 + 1184) = 0;
  *(_DWORD *)(a1 + 1188) = -1;
  *(_QWORD *)(a1 + 1192) = 0LL;
  *(_DWORD *)(a1 + 1200) = 0;
  *(_QWORD *)(a1 + 1208) = 0LL;
  *(_QWORD *)(a1 + 1216) = 0LL;
  *(_QWORD *)(a1 + 1224) = 0LL;
  *(_QWORD *)(a1 + 1232) = 0LL;
  *(_QWORD *)(a1 + 1240) = 0LL;
  *(_QWORD *)(a1 + 1248) = 0LL;
  *(_QWORD *)(a1 + 1256) = 0LL;
  *(_QWORD *)(a1 + 1264) = 0LL;
  *(_QWORD *)(a1 + 1272) = 1109393408LL;
  *(_DWORD *)(a1 + 1280) = 0;
  *(_QWORD *)(a1 + 1304) = 0LL;
  *(_QWORD *)(a1 + 1296) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *(_DWORD *)(a1 + 1312) = 4;
  *(_QWORD *)(a1 + 1328) = 0LL;
  *(_QWORD *)(a1 + 1320) = &CSafeElementPtr<DirectUI::TouchSlider>::`vftable';
  *(_DWORD *)(a1 + 1340) = 0x10000;
  *(_DWORD *)(a1 + 1344) = 1;
  *(_QWORD *)(a1 + 1348) = 0x10000LL;
  *(_QWORD *)(a1 + 1356) = 0LL;
  *(_DWORD *)(a1 + 1364) = 0;
  *(_DWORD *)(a1 + 1368) = 1;
  *(_BYTE *)(a1 + 1372) = 0;
  *(_QWORD *)(a1 + 1376) = 0LL;
  RegisterPVLBehaviorFactory();
  v18 = CTileView::s_pTileView;
  if ( (*(_DWORD *)(a1 + 208) & 0x8000) != 0 )
    v18 = (struct CTileView *)a1;
  CTileView::s_pTileView = v18;
  if ( *v16 != v13 )
  {
    if ( a1 != -88 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(a1 + 88);
    a5 = *v16;
    *v16 = v13;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&a5);
  }
  *(_BYTE *)(a1 + 1350) = CLauncherSettings::GetBool(v18, L"LauncherGridControl_EnableAutoZoom", 1);
  *(_DWORD *)(a1 + 536) = CLauncherSettings::GetInteger<int>(v19, L"LauncherGrid_MouseWheelZoom_Delta", 30LL);
  *(_BYTE *)(a1 + 1351) = CLauncherSettings::GetBool(v20, L"Tile_UseHighQualityLogoDuringZoom", 0);
  *(_DWORD *)(a1 + 1280) = CLauncherSettings::GetInteger<int>(v21, L"ModelLockTimeout", 40LL);
  result = a1;
  *(_QWORD *)(a1 + 1284) = 0LL;
  return result;
}
