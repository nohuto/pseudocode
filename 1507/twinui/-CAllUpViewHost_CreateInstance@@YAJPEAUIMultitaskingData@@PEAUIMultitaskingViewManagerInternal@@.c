/*
 * XREFs of ?CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUIMultitaskingViewVisibilityServiceInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x180384314
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18009DDA0 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeController@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@@Details@WRL@Microsoft@@YAJPEAPEAVCAllUpViewHost@@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUITabletModeController@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x180383118 (--$MakeAndInitialize@VCAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManag.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIAllUpViewHost@@@@U?$InterfaceList@UIAllUpViewHostInternal@@U?$InterfaceList@UIAnimatedDismissableHost@@U?$InterfaceList@UIInvocationAnimationHost@@U?$InterfaceList@UIDismissalAnimationHost@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@U?$InterfaceList@UITabletModeChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803844A4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@V-$CMulti.c)
 *     ?InternalRelease@?$ComPtr@VCAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x180384E10 (-InternalRelease@-$ComPtr@VCAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CAllUpViewHost_CreateInstance(
        struct IMultitaskingData *a1,
        struct IMultitaskingViewManagerInternal *a2,
        struct IApplicationViewSwitcher *a3,
        struct IImmersiveAppCrusher *a4,
        struct ITabletModeController *a5,
        struct IMultitaskingViewVisibilityServiceInternal *a6,
        struct _GUID *a7,
        void **a8)
{
  void **v8; // rdi
  int v9; // eax
  int CanCastTo; // esi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  const struct _GUID *v14; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+20h]
  struct IMultitaskingData *v17; // [rsp+70h] [rbp+28h] BYREF
  struct IMultitaskingViewManagerInternal *v18; // [rsp+78h] [rbp+30h] BYREF
  struct IApplicationViewSwitcher *v19; // [rsp+80h] [rbp+38h] BYREF
  struct IImmersiveAppCrusher *v20; // [rsp+88h] [rbp+40h] BYREF

  v20 = a4;
  v19 = a3;
  v18 = a2;
  v17 = a1;
  v8 = a8;
  a7 = 0LL;
  *a8 = 0LL;
  Microsoft::WRL::ComPtr<CAllUpViewHost>::InternalRelease(&a7);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CAllUpViewHost,CAllUpViewHost,IMultitaskingData * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &,ITabletModeController * &,IMultitaskingViewVisibilityServiceInternal * &>(
         (CAllUpViewHost **)&a7,
         &v17,
         &v18,
         &v19,
         &v20,
         &a5,
         &a6);
  CanCastTo = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 1146LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)v11);
    goto LABEL_11;
  }
  *v8 = 0LL;
  LOBYTE(a8) = 0;
  if ( InlineIsEqualGUID(&GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v14 = a7;
    *v8 = a7;
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v14->Data1 + 8LL))(v14);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IAllUpViewHost>,Microsoft::WRL::Details::InterfaceList<IAllUpViewHostInternal,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::Nil>>>>>>>,0,1>::CanCastTo(
                  a7,
                  v13,
                  v8);
    if ( CanCastTo >= 0 && !(_BYTE)a8 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  if ( CanCastTo < 0 )
  {
    v11 = (unsigned int)CanCastTo;
    v12 = 1148LL;
    goto LABEL_10;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<CAllUpViewHost>::InternalRelease(&a7);
  return (unsigned int)CanCastTo;
}
