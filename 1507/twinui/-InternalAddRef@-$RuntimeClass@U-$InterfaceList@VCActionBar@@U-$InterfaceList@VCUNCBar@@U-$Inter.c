/*
 * XREFs of ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCActionBar@@U?$InterfaceList@VCUNCBar@@U?$InterfaceList@UIBasketActionBar@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITouchViewController@@U?$InterfaceList@UIDispatch@@U?$InterfaceList@UIInputObject@@U?$InterfaceList@UIListControlProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804155C8
 * Callers:
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180243950 (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@U?$InterfaceList@UIAppLayoutThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804139F0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@U-$InterfaceList@UIAppLayoutTh.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActionBar,Microsoft::WRL::Details::InterfaceList<CUNCBar,Microsoft::WRL::Details::InterfaceList<IBasketActionBar,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITouchViewController,Microsoft::WRL::Details::InterfaceList<IDispatch,Microsoft::WRL::Details::InterfaceList<IInputObject,Microsoft::WRL::Details::InterfaceList<IListControlProvider,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        __int64 a1,
        volatile int *a2)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a1 + 580), a2);
}
