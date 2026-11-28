/*
 * XREFs of ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ @ 0x180097620
 * Callers:
 *     ?OnDisplayChange@CMultitaskingViewControllerBase@@UEAAXPEAUIMultitaskingViewFrame@@@Z @ 0x180097610 (-OnDisplayChange@CMultitaskingViewControllerBase@@UEAAXPEAUIMultitaskingViewFrame@@@Z.c)
 *     ?InvokeVirtualDesktopItem@CAllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z @ 0x180384EE0 (-InvokeVirtualDesktopItem@CAllUpViewController@@UEAAXPEAUIVirtualDesktopItem@@@Z.c)
 *     ?DismissViewNoAnimate@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x18038E510 (-DismissViewNoAnimate@CMultitaskingViewControllerBase@@UEAAXXZ.c)
 *     ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x18038E6E8 (-_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z.c)
 *     ?OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z @ 0x180390DA0 (-OnActivationLost@CSnapAssistViewController@@UEAAXPEAUIMultitaskingViewFrame@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x18009D708 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U?$InterfaceList@UIAltTabViewHostInternal@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009D750 (-Release@-$RuntimeClass@U-$InterfaceList@V-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@U-$Int.c)
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x18009E280 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 *     ?Get@?$CWeakReference@VCAltTabViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6B30 (-Get@-$CWeakReference@VCAltTabViewHost@@@WeakReference@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewControllerBase::_DismissView(CMultitaskingViewControllerBase *this)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64, GUID *, CAltTabViewHost **); // rdi
  int v3; // eax
  __int64 (__fastcall *v4)(CAltTabViewHost *); // rdi
  CAltTabViewHost *v5; // rbx
  __int64 (__fastcall *v6)(CAltTabViewHost *); // rdi
  CAltTabViewHost *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v1 = *((_QWORD *)this + 4);
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&v7);
    v2 = *(__int64 (__fastcall **)(__int64, GUID *, CAltTabViewHost **))(*(_QWORD *)v1 + 24LL);
    if ( (char *)v2 == (char *)WeakReference::CWeakReference<CAltTabViewHost>::Get )
      v3 = WeakReference::CWeakReference<CAltTabViewHost>::Get(v1, &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9, &v7);
    else
      v3 = v2(v1, &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9, &v7);
    if ( v3 >= 0 )
    {
      v4 = *(__int64 (__fastcall **)(CAltTabViewHost *))(*(_QWORD *)v7 + 40LL);
      if ( v4 == CMultitaskingViewHostBase<IAltTabViewHost>::DismissView )
        CMultitaskingViewHostBase<IAltTabViewHost>::DismissView(v7);
      else
        v4(v7);
    }
    v5 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      v6 = *(__int64 (__fastcall **)(CAltTabViewHost *))(*(_QWORD *)v5 + 16LL);
      if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAltTabViewHost>,Microsoft::WRL::Details::InterfaceList<IAltTabViewHostInternal,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
      else
        v6(v5);
    }
  }
}
