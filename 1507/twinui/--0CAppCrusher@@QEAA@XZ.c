/*
 * XREFs of ??0CAppCrusher@@QEAA@XZ @ 0x1800C92D8
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800EF5BC (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0AC_CLOSE_INFO@@QEAA@XZ @ 0x180062910 (--0AC_CLOSE_INFO@@QEAA@XZ.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x1800CA214 (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z @ 0x1800DAD4C (--0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveAppCrusher@@UIImmersiveAppCrusherPriv@@UIImmersiveAppCrusherNotificationService@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@23@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x1800F2AD0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_1800F2AD0.c)
 */

CAppCrusher *__fastcall CAppCrusher::CAppCrusher(CAppCrusher *this)
{
  CAppCrusher *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,IImmersiveAppCrusherNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,IImmersiveAppCrusherNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>();
  CObjectWithThreadUseDetection::CObjectWithThreadUseDetection((char *)this + 96);
  *(_QWORD *)this = &CAppCrusher::`vftable'{for `CImmersiveShellComponentWithSite'};
  *((_QWORD *)this + 2) = &CAppCrusher::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &CAppCrusher::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = &CAppCrusher::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,IImmersiveAppCrusherNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 9) = &CAppCrusher::`vftable'{for `IImmersiveAppCrusherPriv'};
  *((_QWORD *)this + 10) = &CAppCrusher::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotificationService,Microsoft::WRL::Details::Nil>,1,0>'};
  CGITRegistrationList::CGITRegistrationList((CAppCrusher *)((char *)this + 144));
  *((_QWORD *)this + 24) = 0LL;
  *((_BYTE *)this + 200) = 0;
  AC_CLOSE_INFO::AC_CLOSE_INFO((CAppCrusher *)((char *)this + 208));
  *((_QWORD *)this + 30) = 0LL;
  result = this;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_DWORD *)this + 66) = 0;
  return result;
}
