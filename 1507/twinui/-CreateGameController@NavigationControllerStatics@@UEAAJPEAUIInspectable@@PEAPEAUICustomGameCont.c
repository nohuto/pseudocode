/*
 * XREFs of ?CreateGameController@NavigationControllerStatics@@UEAAJPEAUIInspectable@@PEAPEAUICustomGameController@Extensibility@Input@Gaming@Windows@@@Z @ 0x18026D310
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800629F4 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetNexusEventHandle@NavigationControllerStatics@@UEAAJPEAPEAX@Z @ 0x1800BAD90 (-GetNexusEventHandle@NavigationControllerStatics@@UEAAJPEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VGIPNavigationController@@V1@PEAXPEAUIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@3456@@Details@WRL@Microsoft@@YAJPEAPEAVGIPNavigationController@@$$QEAPEAX$$QEAPEAUIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@5678@@Z @ 0x18026CD64 (--$MakeAndInitialize@VGIPNavigationController@@V1@PEAXPEAUIGIPGameControllerDevice@Extensibility.c)
 *     ??$MakeAndInitialize@VXUSBNavigationController@@V1@PEAXPEAUIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@3456@@Details@WRL@Microsoft@@YAJPEAPEAVXUSBNavigationController@@$$QEAPEAX$$QEAPEAUIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@5678@@Z @ 0x18026CE8C (--$MakeAndInitialize@VXUSBNavigationController@@V1@PEAXPEAUIXUSBGameControllerDevice@Extensibili.c)
 *     ?Release@?$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIGIPInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAKXZ @ 0x18026DAF0 (-Release@-$CustomGameController@UIGIPGameControllerDevice@Extensibility@Input@Gamin_ea_18026DAF0.c)
 *     ?Release@?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAKXZ @ 0x18026DB30 (-Release@-$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gami_ea_18026DB30.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall NavigationControllerStatics::CreateGameController(
        NavigationControllerStatics *this,
        struct IInspectable *a2,
        struct Windows::Gaming::Input::Extensibility::ICustomGameController **a3)
{
  int NexusEventHandle; // eax
  unsigned int v6; // ebx
  void *v7; // rax
  __int64 v8; // rcx
  void *v9; // rax
  __int64 v10; // rcx
  void *v12; // [rsp+20h] [rbp-30h] BYREF
  void *v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14[2]; // [rsp+30h] [rbp-20h] BYREF
  void **v15; // [rsp+40h] [rbp-10h] BYREF
  void *v16; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v18; // [rsp+70h] [rbp+20h] BYREF
  struct Windows::Gaming::Input::Extensibility::ICustomGameController **v19; // [rsp+80h] [rbp+30h] BYREF
  __int64 v20; // [rsp+88h] [rbp+38h] BYREF

  v19 = a3;
  v14[1] = -2LL;
  *a3 = 0LL;
  v16 = 0LL;
  v15 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&v15);
  NexusEventHandle = NavigationControllerStatics::GetNexusEventHandle(
                       (NavigationControllerStatics *)((char *)this + 8),
                       &v16);
  v6 = NexusEventHandle;
  if ( NexusEventHandle >= 0 )
  {
    v12 = 0LL;
    if ( ((__int64 (__fastcall *)(struct IInspectable *, GUID *, void **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_dbcf1e19_1af5_45a8_bf02_a0ee50c823fc,
           &v12) < 0 )
    {
      v20 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_6e2971eb_0efb_48b4_808b_837643b2f216,
             &v20) < 0 )
      {
        v6 = -2147024809;
      }
      else
      {
        v18 = 0LL;
        v14[0] = v20;
        v9 = v16;
        v16 = 0LL;
        v13 = v9;
        v6 = Microsoft::WRL::Details::MakeAndInitialize<XUSBNavigationController,XUSBNavigationController,void *,Windows::Gaming::Input::Extensibility::IXUSBGameControllerDevice *,Windows::Gaming::Input::Extensibility::ICustomGameController * * &>(
               &v18,
               (__int64 *)&v13,
               v14,
               (__int64 *)&v19);
        v10 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IXUSBGameControllerDevice,Windows::Gaming::Input::Extensibility::IXUSBInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Release(v10);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    else
    {
      v18 = 0LL;
      v13 = v12;
      v7 = v16;
      v16 = 0LL;
      v14[0] = (__int64)v7;
      v6 = Microsoft::WRL::Details::MakeAndInitialize<GIPNavigationController,GIPNavigationController,void *,Windows::Gaming::Input::Extensibility::IGIPGameControllerDevice *,Windows::Gaming::Input::Extensibility::ICustomGameController * * &>(
             &v18,
             v14,
             (__int64 *)&v13,
             (__int64 *)&v19);
      v8 = v18;
      if ( v18 )
      {
        v18 = 0LL;
        Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IGIPGameControllerDevice,Windows::Gaming::Input::Extensibility::IGIPInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Release(v8);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2A,
      (__int64)"shell\\twinui\\gamecontrollervirtualkeyhook\\lib\\navigationcontrollerstatics.cpp",
      (const char *)(unsigned int)NexusEventHandle);
  }
  v15 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)&v15);
  return v6;
}
