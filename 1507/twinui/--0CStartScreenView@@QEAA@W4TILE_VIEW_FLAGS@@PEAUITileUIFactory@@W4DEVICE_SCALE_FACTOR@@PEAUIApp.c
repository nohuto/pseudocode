/*
 * XREFs of ??0CStartScreenView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@@Z @ 0x1802C8008
 * Callers:
 *     ??$Make@VCStartScreenView@@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@AEAW4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStartScreenView@@@12@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR@@AEAPEAUIAppIDMap@@AEAW4Identifier@CSubView@@AEAPEAUIDeferredImageLoader@@@Z @ 0x1802C7F48 (--$Make@VCStartScreenView@@AEAW4TILE_VIEW_FLAGS@@AEAPEAUITileUIFactory@@AEAW4DEVICE_SCALE_FACTOR.c)
 * Callees:
 *     ??0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@W4Identifier@CSubView@@PEAUIDeferredImageLoader@@@Z @ 0x180118F70 (--0CTileView@@QEAA@W4TILE_VIEW_FLAGS@@PEAUITileUIFactory@@W4DEVICE_SCALE_FACTOR@@PEAUIAppIDMap@@.c)
 */

_QWORD *__fastcall CStartScreenView::CStartScreenView(
        _QWORD *a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  CTileView::CTileView((__int64)a1, a2, a3, a4, a5, a6, a7);
  *a1 = &CStartScreenView::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileView,IGridDuiServices,IInputObject,IGridRearrangeEngineHost,ITileViewAnimationElementProvider,IGridSQMProvider,IOleWindow,IPopupEventHandler>'};
  a1[1] = &CPickerView::`vftable'{for `ITileView'};
  a1[2] = &CStartScreenView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridDuiServices,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IGridRearrangeEngineHost,Microsoft::WRL::Details::InterfaceList<ITileViewAnimationElementProvider,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  a1[3] = &CPickerView::`vftable'{for `IInputObject'};
  a1[4] = &CStartScreenView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridRearrangeEngineHost,Microsoft::WRL::Details::InterfaceList<ITileViewAnimationElementProvider,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  a1[5] = &CStartScreenView::`vftable'{for `ITileViewAnimationElementProvider'};
  a1[6] = &CStartScreenView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>>>,1,0>'};
  a1[7] = &CStartScreenView::`vftable'{for `IOleWindow'};
  a1[8] = &CStartScreenView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPopupEventHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  a1[9] = &CPickerView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherMultiControl,ITileViewOptimization,ITickleHost,IZoomHost,IViewChangesListener,IGridCustomScalingHost,IElementAnimationHost,IContextMenuCallback,IImmersiveAppUninstallFlyoutSink>,Microsoft::WRL::Details::Nil>,1,1>'};
  a1[10] = &CStartScreenView::`vftable'{for `ITileViewOptimization'};
  a1[11] = &CPickerView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITickleHost,Microsoft::WRL::Details::InterfaceList<IZoomHost,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<IGridCustomScalingHost,Microsoft::WRL::Details::InterfaceList<IElementAnimationHost,Microsoft::WRL::Details::InterfaceList<IContextMenuCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>>>>>>>,1,0>'};
  a1[12] = &CPickerView::`vftable'{for `IZoomHost'};
  a1[13] = &CStartScreenView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IViewChangesListener,Microsoft::WRL::Details::InterfaceList<IGridCustomScalingHost,Microsoft::WRL::Details::InterfaceList<IElementAnimationHost,Microsoft::WRL::Details::InterfaceList<IContextMenuCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  a1[14] = &CPickerView::`vftable'{for `IGridCustomScalingHost'};
  a1[15] = &CPickerView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IElementAnimationHost,Microsoft::WRL::Details::InterfaceList<IContextMenuCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>>>,1,0>'};
  a1[16] = &CPickerView::`vftable'{for `IContextMenuCallback'};
  a1[17] = &CPickerView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveAppUninstallFlyoutSink,Microsoft::WRL::Details::Nil>,1,0>'};
  a1[19] = &CStartScreenView::`vftable';
  return a1;
}
