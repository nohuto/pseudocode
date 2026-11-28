/*
 * XREFs of ??0CAllUpViewController@@QEAA@XZ @ 0x180383AC4
 * Callers:
 *     ??$MakeAndInitialize@VCAllUpViewController@@UIMultitaskingViewController@@PEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@AEAPEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewController@@$$QEAPEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@AEAPEAUIApplicationViewSwitcher@@$$QEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x180382F9C (--$MakeAndInitialize@VCAllUpViewController@@UIMultitaskingViewController@@PEAV-$CWeakReference@V.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewControllerBase@@UIVirtualDesktopItemController@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x180383A00 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCMultitaskingViewControllerBase@@UIVi.c)
 */

CAllUpViewController *__fastcall CAllUpViewController::CAllUpViewController(CAllUpViewController *this)
{
  CAllUpViewController *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewControllerBase,IVirtualDesktopItemController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CMultitaskingViewControllerBase,IVirtualDesktopItemController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CAllUpViewController::`vftable'{for `IMultitaskingViewController'};
  *((_QWORD *)this + 1) = &CAllUpViewController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFrameInteractionEvents,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CAllUpViewController::`vftable'{for `ISwitchItemController'};
  *((_QWORD *)this + 3) = &CAllUpViewController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 7) = &CAllUpViewController::`vftable';
  result = this;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  return result;
}
