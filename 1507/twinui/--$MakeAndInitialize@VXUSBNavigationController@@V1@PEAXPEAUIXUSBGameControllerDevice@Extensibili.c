/*
 * XREFs of ??$MakeAndInitialize@VXUSBNavigationController@@V1@PEAXPEAUIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@3456@@Details@WRL@Microsoft@@YAJPEAPEAVXUSBNavigationController@@$$QEAPEAX$$QEAPEAUIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@AEAPEAPEAUICustomGameController@5678@@Z @ 0x18026CE8C
 * Callers:
 *     ?CreateGameController@NavigationControllerStatics@@UEAAJPEAUIInspectable@@PEAPEAUICustomGameController@Extensibility@Input@Gaming@Windows@@@Z @ 0x18026D310 (-CreateGameController@NavigationControllerStatics@@UEAAJPEAUIInspectable@@PEAPEAUICustomGameCont.c)
 * Callees:
 *     ?Attach@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800BB1B4 (-Attach@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@IEAA@XZ @ 0x18026D0D4 (--0-$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBI.c)
 *     ?AddRef@?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAKXZ @ 0x18026D270 (-AddRef@-$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gamin_ea_18026D270.c)
 *     ?Release@?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@UEAAKXZ @ 0x18026DB30 (-Release@-$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gami_ea_18026DB30.c)
 *     ?RuntimeClassInitialize@?$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Gaming@Windows@@UIXUSBInputHandler@2345@UINavigationController@@VNil@Details@WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@V89WRL@Microsoft@@@Extensibility@Input@Gaming@Windows@@QEAAJPEAUIInspectable@@PEAPEAUICustomGameController@2345@@Z @ 0x18026E5DC (-RuntimeClassInitialize@-$CustomGameController@UIXUSBGameControllerDevice@Extensibility@Input@Ga.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<XUSBNavigationController,XUSBNavigationController,void *,Windows::Gaming::Input::Extensibility::IXUSBGameControllerDevice *,Windows::Gaming::Input::Extensibility::ICustomGameController * * &>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  int v11; // ebx
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rdx
  void *v16; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v16 = 0LL;
  v9 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v16 = v9;
  if ( v9 )
  {
    Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IXUSBGameControllerDevice,Windows::Gaming::Input::Extensibility::IXUSBInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CustomGameController<Windows::Gaming::Input::Extensibility::IXUSBGameControllerDevice,Windows::Gaming::Input::Extensibility::IXUSBInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v9);
    *v10 = &XUSBNavigationController::`vftable'{for `Windows::Gaming::Input::Extensibility::IXUSBInputHandler'};
    v10[1] = &XUSBNavigationController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<15>,Microsoft::WRL::Details::InterfaceList<INavigationController,Microsoft::WRL::Details::Nil>,1,0>'};
    v10[9] = 0LL;
    v10[8] = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
    v8 = v10;
    v16 = 0LL;
    v12 = *a4;
    v13 = *a3;
    v14 = *a2;
    *((_BYTE *)v8 + 56) = 0;
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Attach(
      (__int64)(v8 + 8),
      v14);
    v11 = Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IXUSBGameControllerDevice,Windows::Gaming::Input::Extensibility::IXUSBInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClassInitialize(
            v8,
            v13,
            v12);
    if ( v11 >= 0 )
    {
      Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IXUSBGameControllerDevice,Windows::Gaming::Input::Extensibility::IXUSBInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::AddRef(v8);
      *a1 = v8;
      v11 = 0;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v16);
  if ( v8 )
    Windows::Gaming::Input::Extensibility::CustomGameController<Windows::Gaming::Input::Extensibility::IXUSBGameControllerDevice,Windows::Gaming::Input::Extensibility::IXUSBInputHandler,INavigationController,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Release(v8);
  return (unsigned int)v11;
}
