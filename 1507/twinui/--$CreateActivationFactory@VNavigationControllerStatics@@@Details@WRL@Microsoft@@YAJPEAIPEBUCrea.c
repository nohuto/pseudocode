/*
 * XREFs of ??$CreateActivationFactory@VNavigationControllerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18026C940
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@U?$InterfaceList@UIActivationFactory@@U?$InterfaceList@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@U?$InterfaceList@UINavigationControllerStatics@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800BAC30 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@U-$Interface_ea_1800BAC30.c)
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800BB000 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??$MakeAndInitialize@VNavigationControllerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVNavigationControllerStatics@@@Z @ 0x18026C9DC (--$MakeAndInitialize@VNavigationControllerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVNavigati.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<NavigationControllerStatics>(
        _BYTE *a1,
        __int64 a2,
        const GUID *a3)
{
  int v6; // eax
  volatile int *v7; // rdx
  NavigationControllerStatics *v8; // rbx
  int CanCastTo; // edi
  NavigationControllerStatics *v11; // [rsp+20h] [rbp-28h] BYREF

  v11 = 0LL;
  v6 = Microsoft::WRL::Details::MakeAndInitialize<NavigationControllerStatics,NavigationControllerStatics>(&v11);
  v8 = v11;
  CanCastTo = v6;
  if ( v6 >= 0 )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,Microsoft::WRL::Details::InterfaceList<IActivationFactory,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<INavigationControllerStatics,Microsoft::WRL::Details::Nil>>>,0,0>::CanCastTo(
                  (__int64)v11,
                  a3);
    if ( CanCastTo >= 0 )
    {
      if ( (*a1 & 4) == 0 )
        Microsoft::WRL::Details::SafeUnknownIncrementReference((NavigationControllerStatics *)((char *)v8 + 52), v7);
      *((_DWORD *)v8 + 18) = *(_DWORD *)a1;
      *((_QWORD *)v8 + 8) = a2;
      v8 = 0LL;
      CanCastTo = 0;
    }
  }
  if ( v8 )
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigationControllerStatics,Microsoft::WRL::Details::Nil,0>::Release(
      v8,
      v7);
  return (unsigned int)CanCastTo;
}
