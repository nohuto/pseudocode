/*
 * XREFs of ??0CStartMenuView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@PEAUIStartMenuViewSink@@@Z @ 0x180130C20
 * Callers:
 *     ??$Make@VCStartMenuView@@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@W4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@AEAPEAUIStartMenuViewSink@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStartMenuView@@@12@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@$$QEAW4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@AEAPEAUIStartMenuViewSink@@@Z @ 0x180130B60 (--$Make@VCStartMenuView@@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@.c)
 * Callees:
 *     ??0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@@Z @ 0x180118F70 (--0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall CStartMenuView::CStartMenuView(
        _QWORD *a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // rbx

  CTileView::CTileView((__int64)a1, a2, a3, a4, a5, a6, a7);
  *a1 = &CStartMenuView::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileView,IGridDuiServices,IInputObject,IGridRearrangeEngineHost,ITileViewAnimationElementProvider,IGridSQMProvider,IOleWindow,IPopupEventHandler>'};
  a1[1] = &CStartMenuView::`vftable'{for `ITileView'};
  a1[2] = &CTileView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridDuiServices,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IGridRearrangeEngineHost,Microsoft::WRL::Details::InterfaceList<ITileViewAnimationElementProvider,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  a1[3] = &CTileView::`vftable'{for `IInputObject'};
  a1[4] = &CStartMenuView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridRearrangeEngineHost,Microsoft::WRL::Details::InterfaceList<ITileViewAnimationElementProvider,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  a1[5] = &CStartMenuView::`vftable'{for `ITileViewAnimationElementProvider'};
  a1[6] = &CTileView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>>>,1,0>'};
  a1[7] = &CTileView::`vftable'{for `IOleWindow'};
  a1[8] = &CTileView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  a1[9] = &CStartMenuView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherMultiControl,ITileViewOptimization,ITickleHost,IZoomHost,IViewChangesListener,IGridCustomScalingHost,IElementAnimationHost,IContextMenuCallback,IImmersiveAppUninstallFlyoutSink>,Microsoft::WRL::Details::Nil>,1,1>'};
  a1[10] = &CTileView::`vftable'{for `ITileViewOptimization'};
  a1[11] = &CStartMenuView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITickleHost,Microsoft::WRL::Details::InterfaceList<IZoomHost,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<IGridCustomScalingHost,Microsoft::WRL::Details::InterfaceList<IElementAnimationHost,Microsoft::WRL::Details::InterfaceList<IContextMenuCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  a1[12] = &CTileView::`vftable'{for `IZoomHost'};
  a1[13] = &CTileView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<IGridCustomScalingHost,Microsoft::WRL::Details::InterfaceList<IElementAnimationHost,Microsoft::WRL::Details::InterfaceList<IContextMenuCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  a1[14] = &CStartMenuView::`vftable'{for `IGridCustomScalingHost'};
  a1[15] = &CTileView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IElementAnimationHost,Microsoft::WRL::Details::InterfaceList<IContextMenuCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>>>,1,0>'};
  a1[16] = &CTileView::`vftable'{for `IContextMenuCallback'};
  a1[17] = &CTileView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>,1,0>'};
  a1[19] = &CStartMenuView::`vftable';
  a1[173] = 0LL;
  if ( a1[173] != a8 )
  {
    if ( a8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a8 + 8LL))(a8);
    v9 = a1[173];
    a1[173] = a8;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return a1;
}
