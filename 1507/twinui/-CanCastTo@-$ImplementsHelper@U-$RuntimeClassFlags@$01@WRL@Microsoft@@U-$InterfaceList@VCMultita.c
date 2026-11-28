/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UIVirtualDesktopItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180384554
 * Callers:
 *     ??$MakeAndInitialize@VCAllUpViewController@@UIMultitaskingViewController@@PEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@AEAPEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewController@@$$QEAPEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@AEAPEAUIApplicationViewSwitcher@@$$QEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x180382F9C (--$MakeAndInitialize@VCAllUpViewController@@UIMultitaskingViewController@@PEAV-$CWeakReference@V.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UIVirtualDesktopItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180385560 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@U_ea_180385560.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISwitchItemController@@U?$InterfaceList@UIDismissAnimationController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801BC074 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1801BC074.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  _QWORD *v6; // r8
  __int64 v7; // r9
  __int64 result; // rax
  _QWORD *v9; // r8
  __int64 v10; // r11

  if ( InlineIsEqualGUID(a2, &GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9) )
  {
    *v4 = v5;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v3, &GUID_0b6648de_e1d3_4143_85b5_688e52f1aab7) )
  {
    *v6 = v7;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
               v7 + 8,
               a2);
  }
  if ( (int)result < 0 )
  {
    if ( InlineIsEqualGUID(a2, &GUID_bec207a4_ad29_4343_ab29_795547b768d4) )
    {
      *v9 = v10 + 56;
      return 0LL;
    }
    return 2147500034LL;
  }
  return result;
}
