/*
 * XREFs of ??0UAssistServiceProvider@@QEAA@XZ @ 0x1800D1574
 * Callers:
 *     ??$MakeAndInitialize@VUAssistServiceProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800D2374 (--$MakeAndInitialize@VUAssistServiceProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ??0CImmersiveShellComponentWithGITSite@@QEAA@XZ @ 0x1800CE9C4 (--0CImmersiveShellComponentWithGITSite@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

UAssistServiceProvider *__fastcall UAssistServiceProvider::UAssistServiceProvider(UAssistServiceProvider *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi

  CImmersiveShellComponentWithGITSite::CImmersiveShellComponentWithGITSite(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &UAssistServiceProvider::`vftable';
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 5) = &UAssistServiceProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 21) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &UAssistServiceProvider::`vftable';
  *((_QWORD *)this + 4) = &UAssistServiceProvider::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 5) = &UAssistServiceProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
