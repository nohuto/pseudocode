/*
 * XREFs of ??0CImageActiveSurface@@QEAA@XZ @ 0x18055E5BC
 * Callers:
 *     ??$MakeAndInitialize@VCImageActiveSurface@@UIActiveSurface@@PEAUIDCompositionDevice@@PEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAKAEAK@Details@WRL@Microsoft@@YAJPEAPEAUIActiveSurface@@$$QEAPEAUIDCompositionDevice@@$$QEAPEAUMBFAsset@@AEAPEAVCMotionBackgroundData@@AEAK4@Z @ 0x18055DFEC (--$MakeAndInitialize@VCImageActiveSurface@@UIActiveSurface@@PEAUIDCompositionDevice@@PEAUMBFAsse.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CImageActiveSurface *__fastcall CImageActiveSurface::CImageActiveSurface(CImageActiveSurface *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v1; // rsi
  CImageActiveSurface *result; // rax

  v1 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,IActiveSurface,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,IActiveSurface,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActiveSurface,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 5) = 1;
  if ( v1 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)this = &CImageActiveSurface::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 1) = &CImageActiveSurface::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActiveSurface,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 9) = 0LL;
  return result;
}
