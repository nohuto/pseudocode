/*
 * XREFs of ??1CImmersiveWindowFactoryBase@@MEAA@XZ @ 0x180076A00
 * Callers:
 *     ??1?$RuntimeClass@U?$InterfaceList@VCImmersiveWindowFactoryBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1800761A0 (--1-$RuntimeClass@U-$InterfaceList@VCImmersiveWindowFactoryBase@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??_ECImmersiveWindowFactoryBase@@MEAAPEAXI@Z @ 0x18053A5F0 (--_ECImmersiveWindowFactoryBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x18006182C (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CImmersiveWindowFactoryBase::~CImmersiveWindowFactoryBase(CImmersiveWindowFactoryBase *this)
{
  volatile int *v2; // rdx
  volatile int *v3; // rdx

  *(_QWORD *)this = &CImmersiveWindowFactoryBase::`vftable';
  *((_QWORD *)this + 1) = &CImmersiveWindowFactoryBase::`vftable'{for `CWrlLightweightHandlerBase'};
  *((_QWORD *)this + 5) = &CImmersiveWindowFactoryBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IStdMarshalInfo>,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 6) = &CImmersiveWindowFactoryBase::`vftable'{for `IConfigureWindowFactory'};
  *((_QWORD *)this + 7) = &CImmersiveWindowFactoryBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>,Microsoft::WRL::Details::Nil>,1,0>'};
  CoTaskMemFree(*((LPVOID *)this + 13));
  Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease((CImmersiveSplashScreen **)this + 16, v2);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 4, v3);
}
