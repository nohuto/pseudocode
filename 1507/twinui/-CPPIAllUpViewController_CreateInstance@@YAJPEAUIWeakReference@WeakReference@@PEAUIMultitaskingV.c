/*
 * XREFs of ?CPPIAllUpViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x180391C54
 * Callers:
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x180389AB8 (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800972B8 (-InternalRelease@-$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISwitchItemController@@U?$InterfaceList@UIDismissAnimationController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801BC074 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1801BC074.c)
 *     ??$MakeAndInitialize@VCPPIAllUpViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAVCPPIAllUpViewController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x180391B58 (--$MakeAndInitialize@VCPPIAllUpViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIM.c)
 */

__int64 __fastcall CPPIAllUpViewController_CreateInstance(
        struct IWeakReference *a1,
        struct IMultitaskingViewManagerInternal *a2,
        struct IApplicationViewSwitcher *a3,
        struct IImmersiveAppCrusher *a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v6; // rdi
  int v7; // eax
  int CanCastTo; // esi
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  const GUID *v11; // rcx
  const GUID *v12; // r9
  const GUID *v13; // rcx
  void *v14; // r8
  const GUID *v15; // r9
  void **v16; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  struct IWeakReference *v19; // [rsp+60h] [rbp+28h] BYREF
  struct IMultitaskingViewManagerInternal *v20; // [rsp+68h] [rbp+30h] BYREF
  struct IApplicationViewSwitcher *v21; // [rsp+70h] [rbp+38h] BYREF
  struct IImmersiveAppCrusher *v22; // [rsp+78h] [rbp+40h] BYREF

  v22 = a4;
  v21 = a3;
  v20 = a2;
  v19 = a1;
  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<CAltTabViewController>::InternalRelease((CPPIAllUpViewController **)&a6);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CPPIAllUpViewController,CPPIAllUpViewController,WeakReference::IWeakReference * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &>(
         (CPPIAllUpViewController **)&a6,
         &v19,
         &v20,
         &v21,
         &v22);
  CanCastTo = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 44LL;
LABEL_14:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\ppiallupviewcontroller.cpp",
      (const char *)v9);
    goto LABEL_15;
  }
  *v6 = 0LL;
  if ( InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v16 = a6;
    *v6 = a6;
    (*((void (__fastcall **)(void **))*v16 + 1))(v16);
    CanCastTo = 0;
    goto LABEL_15;
  }
  if ( InlineIsEqualGUID(v11, v12) )
  {
    CanCastTo = 0;
    *v6 = a6;
  }
  else
  {
    if ( InlineIsEqualGUID(v13, &GUID_0b6648de_e1d3_4143_85b5_688e52f1aab7) )
    {
      *v6 = v14;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    (__int64)v14 + 8,
                    v15);
    }
    if ( CanCastTo < 0 )
    {
      v9 = (unsigned int)CanCastTo;
      v10 = 45LL;
      goto LABEL_14;
    }
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)*v6 + 8LL))(*v6);
LABEL_15:
  Microsoft::WRL::ComPtr<CAltTabViewController>::InternalRelease((CPPIAllUpViewController **)&a6);
  return (unsigned int)CanCastTo;
}
