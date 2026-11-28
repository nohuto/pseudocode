/*
 * XREFs of ??$MakeAndInitialize@VNavigationControllerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVNavigationControllerStatics@@@Z @ 0x18026C9DC
 * Callers:
 *     ??$CreateActivationFactory@VNavigationControllerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18026C940 (--$CreateActivationFactory@VNavigationControllerStatics@@@Details@WRL@Microsoft@@YAJPEAIPEBUCrea.c)
 * Callees:
 *     ?Attach@?$ComPtr@VNavigationControllerStatics@@@WRL@Microsoft@@QEAAXPEAVNavigationControllerStatics@@@Z @ 0x1800BAD40 (-Attach@-$ComPtr@VNavigationControllerStatics@@@WRL@Microsoft@@QEAAXPEAVNavigationControllerStat.c)
 *     ?RuntimeClassInitialize@NavigationControllerStatics@@QEAAJXZ @ 0x1800BAE00 (-RuntimeClassInitialize@NavigationControllerStatics@@QEAAJXZ.c)
 *     ??0NavigationControllerStatics@@QEAA@XZ @ 0x1800BAF7C (--0NavigationControllerStatics@@QEAA@XZ.c)
 *     ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800BB000 (-Release@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory.c)
 *     ?AddRef@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@Extensibility@Input@Gaming@Windows@@VNil@Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@V9Details@23@@WRL@Microsoft@@UINavigationControllerStatics@@VNil@Details@23@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800BB0C0 (-AddRef@-$ActivationFactory@U-$Implements@VFtmBase@WRL@Microsoft@@UICustomGameControllerFactory@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<NavigationControllerStatics,NavigationControllerStatics>(
        NavigationControllerStatics **a1)
{
  NavigationControllerStatics *v2; // rbx
  NavigationControllerStatics *v3; // rax
  volatile int *v4; // rdx
  int v5; // edi
  NavigationControllerStatics *v6; // rax
  NavigationControllerStatics *v8; // [rsp+40h] [rbp+8h] BYREF
  NavigationControllerStatics *v9; // [rsp+48h] [rbp+10h]

  *a1 = 0LL;
  v2 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v3 = (NavigationControllerStatics *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v3;
  if ( v3 )
  {
    v6 = NavigationControllerStatics::NavigationControllerStatics(v3);
    Microsoft::WRL::ComPtr<NavigationControllerStatics>::Attach(&v8, v6);
    v9 = 0LL;
    v2 = v8;
    v5 = NavigationControllerStatics::RuntimeClassInitialize(v8);
    if ( v5 >= 0 )
    {
      if ( v2 )
        Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigationControllerStatics,Microsoft::WRL::Details::Nil,0>::AddRef(
          (__int64)v2,
          v4);
      *a1 = v2;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v8 = 0LL;
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Gaming::Input::Extensibility::ICustomGameControllerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigationControllerStatics,Microsoft::WRL::Details::Nil,0>::Release(
      v2,
      v4);
  }
  return (unsigned int)v5;
}
