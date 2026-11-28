/*
 * XREFs of ??0COverrideScaling@@QEAA@XZ @ 0x1800E1998
 * Callers:
 *     ??$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EF2FC (--$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatiblityNotification@@UIOverrideScaling@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@QEAA@XZ @ 0x1800F2A08 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_1800F2A08.c)
 */

COverrideScaling *__fastcall COverrideScaling::COverrideScaling(COverrideScaling *this)
{
  COverrideScaling *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  *(_QWORD *)this = &COverrideScaling::`vftable'{for `CImmersiveShellComponentWithGITSite'};
  *((_QWORD *)this + 4) = &COverrideScaling::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 10) = &COverrideScaling::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IApplicationViewCompatiblityNotification,Microsoft::WRL::Details::InterfaceList<IOverrideScaling,Microsoft::WRL::Details::Nil>>>,1,1>'};
  *((_QWORD *)this + 13) = &COverrideScaling::`vftable'{for `IApplicationViewCompatiblityNotification'};
  *((_QWORD *)this + 14) = &COverrideScaling::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IOverrideScaling,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  return result;
}
