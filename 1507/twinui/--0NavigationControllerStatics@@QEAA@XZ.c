/*
 * XREFs of ??0NavigationControllerStatics@@QEAA@XZ @ 0x1800BAF7C
 * Callers:
 *     ??$MakeAndInitialize@VNavigationControllerStatics@@UINavigationControllerStatics@@@Details@WRL@Microsoft@@YAJPEAPEAUINavigationControllerStatics@@@Z @ 0x1800BB1E4 (--$MakeAndInitialize@VNavigationControllerStatics@@UINavigationControllerStatics@@@Details@WRL@M.c)
 *     ??$MakeAndInitialize@VNavigationControllerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVNavigationControllerStatics@@@Z @ 0x18026C9DC (--$MakeAndInitialize@VNavigationControllerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVNavigati.c)
 * Callees:
 *     ??0?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@QEAA@XZ @ 0x1800BB120 (--0-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Exten.c)
 */

NavigationControllerStatics *__fastcall NavigationControllerStatics::NavigationControllerStatics(
        NavigationControllerStatics *this)
{
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigationControllerStatics,Microsoft::WRL::Details::Nil,0>::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigationControllerStatics,Microsoft::WRL::Details::Nil,0>();
  *(_QWORD *)this = &NavigationControllerStatics::`vftable'{for `IActivationFactory'};
  *((_QWORD *)this + 1) = &NavigationControllerStatics::`vftable'{for `Microsoft::WRL::FtmBase'};
  *((_QWORD *)this + 4) = &NavigationControllerStatics::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 5) = &NavigationControllerStatics::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<INavigationControllerStatics,Microsoft::WRL::Details::Nil>>,1,1>'};
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 10) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)this + 3, 0, 0);
  *((_QWORD *)this + 20) = 0LL;
  return this;
}
