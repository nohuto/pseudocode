/*
 * XREFs of ??0CAppResolverProxy@@QEAA@XZ @ 0x180283160
 * Callers:
 *     ??$Make@VCAppResolverProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppResolverProxy@@@12@XZ @ 0x180283054 (--$Make@VCAppResolverProxy@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppResolverProxy@@@12@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CAppResolverProxy *__fastcall CAppResolverProxy::CAppResolverProxy(CAppResolverProxy *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CAppResolverProxy *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppResolverProxy,IAppResolverPinningProxy,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IAppResolverProxy'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppResolverProxy,IAppResolverPinningProxy,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppResolverPinningProxy,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CAppResolverProxy::`vftable'{for `IAppResolverProxy'};
  *((_QWORD *)this + 1) = &CAppResolverProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppResolverPinningProxy,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 3) = 0LL;
  return result;
}
