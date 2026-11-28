/*
 * XREFs of ??0CAppLayout@@QEAA@XZ @ 0x1800598CC
 * Callers:
 *     ??$MakeAndInitialize@VCAppLayout@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayout@@@Z @ 0x18005981C (--$MakeAndInitialize@VCAppLayout@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayout@@@Z.c)
 * Callees:
 *     ?InitLayoutEnv@ImmersiveApplicationLayout@@YAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1800599E4 (-InitLayoutEnv@ImmersiveApplicationLayout@@YAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 *     ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z @ 0x1800DAD4C (--0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CAppLayout *__fastcall CAppLayout::CAppLayout(CAppLayout *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  struct LAYOUT_ENVIRONMENT_DETAILS *v3; // rdx

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppLayout,IAppLayoutBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IAppLayout'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppLayout,IAppLayoutBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutBuilder,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  CObjectWithThreadUseDetection::CObjectWithThreadUseDetection((char *)this + 24);
  *(_QWORD *)this = &CAppLayout::`vftable'{for `IAppLayout'};
  *((_QWORD *)this + 1) = &CAppLayout::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppLayoutBuilder,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  ImmersiveApplicationLayout::InitLayoutEnv((CAppLayout *)((char *)this + 72), v3);
  return this;
}
