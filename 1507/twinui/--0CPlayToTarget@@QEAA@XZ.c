/*
 * XREFs of ??0CPlayToTarget@@QEAA@XZ @ 0x18047AE14
 * Callers:
 *     ??$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Z @ 0x18047A310 (--$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Detai.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VFtmBase@23@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@23@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@QEAA@XZ @ 0x18047AAD4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VFtmBase@23@UIPlayToTarget@Internal@Pl.c)
 */

CPlayToTarget *__fastcall CPlayToTarget::CPlayToTarget(CPlayToTarget *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase,Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *(_QWORD *)this = &CPlayToTarget::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &CPlayToTarget::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>,Microsoft::WRL::Details::Nil>>>>>,1,1>'};
  *((_QWORD *)this + 4) = &CPlayToTarget::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 5) = &CPlayToTarget::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Media::PlayTo::Internal::IPlayToTarget,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &CPlayToTarget::`vftable'{for `Windows::Media::PlayTo::Internal::IPlayToCapabilitiesView'};
  *((_QWORD *)this + 7) = &CPlayToTarget::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::Media::PlayTo::Internal::IPlayToTargetInternal>,Microsoft::WRL::Details::Nil>,1,0>'};
  InitializeSRWLock((PSRWLOCK)this + 10);
  *((_BYTE *)this + 88) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_WORD *)this + 56) = 0;
  *((_BYTE *)this + 114) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  return this;
}
