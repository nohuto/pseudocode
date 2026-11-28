/*
 * XREFs of ??$MakeAndInitialize@VCAllUpViewController@@UIMultitaskingViewController@@PEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@AEAPEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewController@@$$QEAPEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@AEAPEAUIApplicationViewSwitcher@@$$QEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x180382F9C
 * Callers:
 *     ??$MakeAndInitialize@VCAllUpViewController@@UIMultitaskingViewController@@PEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@AEAPEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@@012@$$QEAPEAV?$CWeakReference@VCAllUpViewHost@@@WeakReference@@AEAPEAUIApplicationViewSwitcher@@$$QEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x1803830BC (--$MakeAndInitialize@VCAllUpViewController@@UIMultitaskingViewController@@PEAV-$CWe_ea_1803830BC.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CAllUpViewController@@QEAA@XZ @ 0x180383AC4 (--0CAllUpViewController@@QEAA@XZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UIVirtualDesktopItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180384554 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VCMultita.c)
 *     ?RuntimeClassInitialize@CAllUpViewController@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIImmersiveAppCrusher@@@Z @ 0x1803858F4 (-RuntimeClassInitialize@CAllUpViewController@@QEAAJPEAUIWeakReference@WeakReference@@PEAUIApplic.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UISnapAssistViewController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180390E90 (-Release@-$RuntimeClass@U-$InterfaceList@VCMultitaskingViewControllerBase@@U-$Inter_ea_180390E90.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAllUpViewController,IMultitaskingViewController,WeakReference::CWeakReference<CAllUpViewHost> *,IApplicationViewSwitcher * &,IVirtualDesktopManagerInternal *,IImmersiveAppCrusher * &>(
        CAllUpViewController **a1,
        struct IWeakReference **a2,
        struct IApplicationViewSwitcher **a3,
        struct IVirtualDesktopManagerInternal **a4,
        struct IImmersiveAppCrusher **a5)
{
  CAllUpViewController *v7; // rbx
  void *v10; // rax
  int CanCastTo; // ebp
  CAllUpViewController *v12; // rax
  struct IVirtualDesktopManagerInternal *v13; // r9
  struct IApplicationViewSwitcher *v14; // r8
  struct IWeakReference *v15; // rdx
  __int64 v16; // rcx
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v10 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v10;
  if ( v10 )
  {
    v12 = CAllUpViewController::CAllUpViewController((CAllUpViewController *)v10);
    v13 = *a4;
    v7 = v12;
    v14 = *a3;
    v15 = *a2;
    v18 = 0LL;
    CanCastTo = CAllUpViewController::RuntimeClassInitialize(v12, v15, v14, v13, *a5);
    if ( CanCastTo >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v7;
        (*(void (__fastcall **)(CAllUpViewController *))(*(_QWORD *)v7 + 8LL))(v7);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<IVirtualDesktopItemController,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
                      v7,
                      v16,
                      a1);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(CAllUpViewController *))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<ISnapAssistViewController,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
  return (unsigned int)CanCastTo;
}
