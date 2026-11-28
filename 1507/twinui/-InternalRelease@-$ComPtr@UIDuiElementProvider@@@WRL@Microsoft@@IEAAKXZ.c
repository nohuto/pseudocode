/*
 * XREFs of ?InternalRelease@?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x1800635EC
 * Callers:
 *     ?ShowSplashScreen@CHostedApplicationActivationManager@@UEAAJXZ @ 0x180013750 (-ShowSplashScreen@CHostedApplicationActivationManager@@UEAAJXZ.c)
 *     ?Initialize@CTileDragDropTranslator@@QEAAJXZ @ 0x18011F140 (-Initialize@CTileDragDropTranslator@@QEAAJXZ.c)
 *     ?GetRootElement@CStartMenuHost@@UEAAJPEAPEAX@Z @ 0x1801218E0 (-GetRootElement@CStartMenuHost@@UEAAJPEAPEAX@Z.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180123274 (--$As@UIDuiElementProvider@@@-$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??1?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCC38 (--1-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x1801C5350 (-Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@W.c)
 *     ?GetRootElement@CTileHost@@UEAAJPEAPEAX@Z @ 0x1802A26B0 (-GetRootElement@CTileHost@@UEAAJPEAPEAX@Z.c)
 *     ?GetElement@CFileSystemTileHost@@UEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1802A5950 (-GetElement@CFileSystemTileHost@@UEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x1803D86E0 (--1CAppInstanceView@@UEAA@XZ.c)
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x1803DFCFC (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 *     ?_EnsureBarricadePage@CAppInstanceView@@AEAAJXZ @ 0x1803E0240 (-_EnsureBarricadePage@CAppInstanceView@@AEAAJXZ.c)
 *     ??1CBasketActionBar@@UEAA@XZ @ 0x180411A08 (--1CBasketActionBar@@UEAA@XZ.c)
 *     ??1CPickerController@@MEAA@XZ @ 0x180412070 (--1CPickerController@@MEAA@XZ.c)
 *     ?OnNavigationFailed@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180416D30 (-OnNavigationFailed@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetControl@CPickerController@@UEAAJPEAUIUnknown@@H@Z @ 0x1804186F0 (-SetControl@CPickerController@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z @ 0x18041AC80 (-_DisplayPendingView@CPickerController@@AEAAJPEAPEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1804305C0 (--4-$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControl@CBasketActionBar@@UEAAJPEAUIUnknown@@H@Z @ 0x180433370 (-SetControl@CBasketActionBar@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x18046D2A0 (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDuiElementProvider@@UITileView@@UIGridDuiServices@@UIInputObject@@UIGridRearrangeEngineHost@@UITileViewAnimationElementProvider@@UIGridSQMProvider@@UIOleWindow@@UIPopupEventHandler@@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherMultiControl@@UITileViewOptimization@@UITickleHost@@UIZoomHost@@UIViewChangesListener@@UIGridCustomScalingHost@@UIElementAnimationHost@@UIContextMenuCallback@@UIImmersiveAppUninstallFlyoutSink@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801235C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$01@WRL_ea_1801235C0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(__int64); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileView,IGridDuiServices,IInputObject,IGridRearrangeEngineHost,ITileViewAnimationElementProvider,IGridSQMProvider,IOleWindow,IPopupEventHandler>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherMultiControl,ITileViewOptimization,ITickleHost,IZoomHost,IViewChangesListener,IGridCustomScalingHost,IElementAnimationHost,IContextMenuCallback,IImmersiveAppUninstallFlyoutSink>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IDuiElementProvider,ITileView,IGridDuiServices,IInputObject,IGridRearrangeEngineHost,ITileViewAnimationElementProvider,IGridSQMProvider,IOleWindow,IPopupEventHandler>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveLauncherMultiControl,ITileViewOptimization,ITickleHost,IZoomHost,IViewChangesListener,IGridCustomScalingHost,IElementAnimationHost,IContextMenuCallback,IImmersiveAppUninstallFlyoutSink>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
