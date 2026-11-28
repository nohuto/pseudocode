/*
 * XREFs of ?CSnapAssistViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewManager@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x180390B64
 * Callers:
 *     ?RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@@Z @ 0x1803885DC (-RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMa.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCSnapAssistViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManager@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssistViewController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManager@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x180390720 (--$MakeAndInitialize@VCSnapAssistViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAU.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VCMultitaskingViewControllerBase@@U?$InterfaceList@UISnapAssistViewController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180390C5C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_180390C5C.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x180390CDC (-InternalRelease@-$ComPtr@VCSnapAssistViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSnapAssistViewController_CreateInstance(
        struct IWeakReference *a1,
        struct IMultitaskingViewManager *a2,
        struct IImmersiveAppCrusher *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rdi
  int v6; // eax
  int CanCastTo; // esi
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  struct IWeakReference *v14; // [rsp+50h] [rbp+28h] BYREF
  struct IMultitaskingViewManager *v15; // [rsp+58h] [rbp+30h] BYREF
  struct IImmersiveAppCrusher *v16; // [rsp+60h] [rbp+38h] BYREF
  void *v17; // [rsp+68h] [rbp+40h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  v5 = a5;
  v17 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease(&v17);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistViewController,CSnapAssistViewController,WeakReference::IWeakReference * &,IMultitaskingViewManager * &,IImmersiveAppCrusher * &>(
         (__int64 *)&v17,
         &v14,
         &v15,
         &v16);
  CanCastTo = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 120LL;
LABEL_9:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\snapassistviewcontroller.cpp",
      (const char *)v8);
    goto LABEL_10;
  }
  *v5 = 0LL;
  if ( InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v11 = (__int64)v17;
    *v5 = v17;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewControllerBase,Microsoft::WRL::Details::InterfaceList<ISnapAssistViewController,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
                  v17,
                  v10,
                  v5);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
  }
  if ( CanCastTo < 0 )
  {
    v8 = (unsigned int)CanCastTo;
    v9 = 121LL;
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<CSnapAssistViewController>::InternalRelease(&v17);
  return (unsigned int)CanCastTo;
}
