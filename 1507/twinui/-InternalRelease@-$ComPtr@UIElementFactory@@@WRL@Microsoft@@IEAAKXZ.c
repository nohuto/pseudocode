/*
 * XREFs of ?InternalRelease@?$ComPtr@UIElementFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A9484
 * Callers:
 *     ??1CSwitchItemGrid@@UEAA@XZ @ 0x1800897D4 (--1CSwitchItemGrid@@UEAA@XZ.c)
 *     ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x180098E40 (-DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ.c)
 *     ??1CMultitaskingViewFrame@@UEAA@XZ @ 0x18009AB44 (--1CMultitaskingViewFrame@@UEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18009D000 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ??4?$ComPtr@UIElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIElementFactory@@@Z @ 0x1800A94D0 (--4-$ComPtr@UIElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIElementFactory@@@Z.c)
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180386918 (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x1803889B0 (-Show@CSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z.c)
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x180389AB8 (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIElementFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A9540 (-Release@-$RuntimeClass@U-$InterfaceList@UIElementFactory@@VNil@Details@WRL@Microsoft@@@Details@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IElementFactory>::InternalRelease(CSwitchItemElementFactory **a1)
{
  CSwitchItemElementFactory *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CSwitchItemElementFactory *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CSwitchItemElementFactory *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IElementFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IElementFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
