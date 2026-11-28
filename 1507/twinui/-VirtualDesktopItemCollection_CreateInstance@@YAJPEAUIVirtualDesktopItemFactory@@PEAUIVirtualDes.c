/*
 * XREFs of ?VirtualDesktopItemCollection_CreateInstance@@YAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AD560
 * Callers:
 *     ?_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800ADF18 (-_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItemCollection@@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800AC034 (--$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEA.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopItemCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF230 (-InternalRelease@-$ComPtr@VVirtualDesktopItemCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180381AE0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@V-$Virtua.c)
 */

__int64 __fastcall VirtualDesktopItemCollection_CreateInstance(
        struct IVirtualDesktopItemFactory *a1,
        struct IVirtualDesktopManagerInternal *a2,
        struct IVirtualDesktopNotificationService *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rdi
  int v6; // eax
  int CanCastTo; // esi
  const GUID *v8; // rcx
  const GUID *v9; // r9
  __int64 v10; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  VirtualDesktopItemCollection *v14; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  struct IVirtualDesktopItemFactory *v16; // [rsp+50h] [rbp+28h] BYREF
  struct IVirtualDesktopManagerInternal *v17; // [rsp+58h] [rbp+30h] BYREF
  struct IVirtualDesktopNotificationService *v18; // [rsp+60h] [rbp+38h] BYREF
  VirtualDesktopItemCollection *v19; // [rsp+68h] [rbp+40h] BYREF

  v18 = a3;
  v17 = a2;
  v16 = a1;
  v5 = a5;
  v19 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopItemCollection>::InternalRelease(&v19);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopItemCollection,VirtualDesktopItemCollection,IVirtualDesktopItemFactory * &,IVirtualDesktopManagerInternal * &,IVirtualDesktopNotificationService * &>(
         &v19,
         &v16,
         &v17,
         &v18);
  CanCastTo = v6;
  if ( v6 < 0 )
  {
    v12 = (unsigned int)v6;
    v13 = 163LL;
    goto LABEL_11;
  }
  *v5 = 0LL;
  if ( InlineIsEqualGUID(&GUID_e75e99cc_8d45_406e_9a90_c6f3656ea2fd, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v14 = v19;
    *v5 = v19;
    (*(void (__fastcall **)(VirtualDesktopItemCollection *))(*(_QWORD *)v14 + 8LL))(v14);
    CanCastTo = 0;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v8, v9) )
  {
    CanCastTo = 0;
    *v5 = v19;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  (char *)v19 + 136,
                  v10,
                  v5);
  }
  if ( CanCastTo < 0 )
  {
    v12 = (unsigned int)CanCastTo;
    v13 = 164LL;
LABEL_11:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      (const char *)v12);
    goto LABEL_7;
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)*v5 + 8LL))(*v5);
LABEL_7:
  Microsoft::WRL::ComPtr<VirtualDesktopItemCollection>::InternalRelease(&v19);
  return (unsigned int)CanCastTo;
}
