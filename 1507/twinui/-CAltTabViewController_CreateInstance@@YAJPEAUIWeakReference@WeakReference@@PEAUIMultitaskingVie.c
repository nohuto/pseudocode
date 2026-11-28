/*
 * XREFs of ?CAltTabViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x1800971E4
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18009D000 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800972B8 (-InternalRelease@-$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCAltTabViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAVCAltTabViewController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x1800A85AC (--$MakeAndInitialize@VCAltTabViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMul.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UISwitchItemController@@U?$InterfaceList@UIDismissAnimationController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801BC074 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_1801BC074.c)
 */

__int64 __fastcall CAltTabViewController_CreateInstance(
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
  const GUID *v9; // rcx
  const GUID *v10; // r9
  const GUID *v11; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  char *v15; // r8
  __int64 v16; // r9
  void **v17; // rbx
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
  Microsoft::WRL::ComPtr<CAltTabViewController>::InternalRelease(&a6);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CAltTabViewController,CAltTabViewController,WeakReference::IWeakReference * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &>(
         (unsigned int)&a6,
         (unsigned int)&v19,
         (unsigned int)&v20,
         (unsigned int)&v21,
         (__int64)&v22);
  CanCastTo = v7;
  if ( v7 < 0 )
  {
    v13 = (unsigned int)v7;
    v14 = 84LL;
    goto LABEL_13;
  }
  *v6 = 0LL;
  if ( InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v17 = a6;
    *v6 = a6;
    (*((void (__fastcall **)(void **))*v17 + 1))(v17);
    CanCastTo = 0;
    goto LABEL_6;
  }
  if ( !InlineIsEqualGUID(v9, v10) )
  {
    if ( InlineIsEqualGUID(v11, &GUID_0b6648de_e1d3_4143_85b5_688e52f1aab7) )
    {
      *v6 = v15;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                    v15 + 8,
                    v16,
                    v6);
    }
    if ( CanCastTo >= 0 )
      goto LABEL_5;
    v13 = (unsigned int)CanCastTo;
    v14 = 85LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\alttabviewcontroller.cpp",
      (const char *)v13);
    goto LABEL_6;
  }
  CanCastTo = 0;
  *v6 = a6;
LABEL_5:
  (*(void (__fastcall **)(void *))(*(_QWORD *)*v6 + 8LL))(*v6);
LABEL_6:
  Microsoft::WRL::ComPtr<CAltTabViewController>::InternalRelease(&a6);
  return (unsigned int)CanCastTo;
}
